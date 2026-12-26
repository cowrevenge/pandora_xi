#!/usr/bin/env python
"""Rewrite guest-shaped units into native typed C. STEP2's mechanical half.

Input : a vendor unit (read only) + types/layout_index.json (what is typed).
Output: src/native/<class>/<entry>.{h,c}   the native unit. No Guest*, no rd32/wr32, no sp0.
        build/judge_src/cow_<entry>.c       the shim the judge links: it does the Guest marshalling
                                            and keeps the vendor's OWN adapter block, so the thing
                                            being compared is our body, and the calling convention
                                            stays the one the vendor was already proved on.

Fail-closed: if a field is not typed, or a second object's class is not typed, or the unit touches
anything outside the shapes below, the unit is REFUSED and listed with the reason in
build/native_refusals.csv. A half-transpiled unit that still compiles is worse than no unit - it is
a guess that looks like code.
"""
import argparse
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly')
LIFTED = os.path.join(VENDOR, 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
LAYOUT = os.path.join(ROOT, 'types', 'layout_index.json')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
HAZARDS = os.path.join(ROOT, 'types', 'HAZARDS.csv')
UNIT_HAZARDS = []                        # (entry, class, hazard) collected during transpile

DECL = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*(?:=\s*([^;]+))?;\s*$', re.M)
BIND_SELF = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*;\s*$')
BIND_IN = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(in_(\w+))\s*=\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*;\s*$')
STACK_ARG = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*rd32\(\s*(?:g->esp|sp0)\s*\+\s*0x([0-9a-f]+)u?\s*\)\s*;\s*$')
RET_WRITE = re.compile(r'^\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*=\s*([^;]+);\s*$')
READS = re.compile(r'\b(rdf32|rdf64|rdf80|rd8|rd16|rd32)\(\s*([^,()]*)\)')
WRITES = re.compile(r'\b(wrf32|wrf64|wrf80|wr8|wr16|wr32|wr64)\(\s*([^,()]+?)\s*,\s*(.*?)\)\s*;')
# PASS 160: `rd64` joins the read set. The write twin has been modelled for a long time
# (wr64 -> xi_st64; the SIMD comment at :4882 says so), and the vendor's rd64
# (runtime/guest.h:94) is an 8-byte memcpy load, which is exactly xi_ld64
# (src/native/include/xi_native.h:166). Until now rd64 was not a rewrite candidate at all,
# so a unit that merely read a 64-bit field survived to the leftover gate and was refused.
OPW = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rd64': 8, 'rdf32': 4, 'rdf64': 8, 'rdf80': 10,
       'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8, 'wrf80': 10}
WRITE_OPS = {'wr8', 'wr16', 'wr32', 'wr64', 'wrf32', 'wrf64', 'wrf80'}
READ_OPS = {'rd8', 'rd16', 'rd32', 'rd64', 'rdf32', 'rdf64', 'rdf80'}
ACCESS_OPS = tuple(sorted(WRITE_OPS | READ_OPS))

# PASS 207: the widths an image global may be touched at. Anything outside this map keeps the uint32_t
# the station has always used, so the rule can only change a unit that read or wrote a byte or a half
# word. Module level, next to OPW/READ_OPS, so the control asks the station's own pattern.
NARROW_GLOBAL_OPS207 = {'rd8': 'uint8_t', 'rd16': 'uint16_t',
                       'wr8': 'uint8_t', 'wr16': 'uint16_t'}
FLOAT_GLOBAL_OPS211 = {'rdf32': 'float', 'wrf32': 'float',
                       'rdf64': 'double', 'wrf64': 'double'}
# PASS 211: the float spellings of the same defect. rdf80/wrf80 are deliberately absent - this file already
# owns the 80-bit form (the loaders map names `rdf80 -> xi_ld80`, _F80_LOAD guards it, and the comments at
# :5814 say why a broad f?80 sweep would collide). Image globals only: other bases go through the loaders map.

CAST = re.compile(r'^\(\s*(?:(?:const|unsigned|signed|volatile)\s+)*'
                  r'(?:uint8_t|uint16_t|uint32_t|uint64_t|int8_t|int16_t|int32_t|int64_t|'
                  r'CowU8|CowU16|CowU32|CowU64|CowS32|CowAddr|size_t|uintptr_t|'
                  r'unsigned\s+int|unsigned\s+char|unsigned\s+short|unsigned\s+long|'
                  r'void\s*\*|int|long|short|char)\s*\)\s*')


def _fully_enclosed(e):
    """True when the OUTER parens wrap the whole expression (not two siblings joined outside)."""
    if not (e.startswith('(') and e.endswith(')')):
        return False
    d = 0
    for i, ch in enumerate(e):
        if ch == '(':
            d += 1
        elif ch == ')':
            d -= 1
            if d == 0 and i != len(e) - 1:
                return False
    return d == 0


def strip_casts(expr):
    """Peel C casts and redundant parens so `(uint32_t)(self + 0x38u)` reads as `self + 0x38u`.

    rise wraps almost every address in `(uint32_t)(...)`, and a matcher that cannot see through
    those parens refuses 647 units for a shape that carries no information. Only a LEADING cast
    and a fully-enclosing paren pair are removed, repeatedly; anything else survives so the
    matchers below stay honest about what they actually saw.
    """
    e = expr.strip()
    while True:
        m = CAST.match(e)
        if m:
            e = e[m.end():].strip()
            continue
        if _fully_enclosed(e):
            e = e[1:-1].strip()
            continue
        return e


CRT_PREFIX = ('str', 'mem', 'wcs', 'sprintf', 'printf', 'vprintf', 'vsprintf', 'atoi',
              'atol', 'calloc', 'malloc', 'realloc', 'free', 'qsort', 'bsearch', 'abort',
              'exit', 'getenv', 'setjmp', 'longjmp', 'floor', 'ceil', 'fabs', 'sqrt', 'pow',
              'fmod', 'exp', 'log', 'sin', 'cos', 'tan', 'atan', 'time', 'clock')


def _arg_type(decl):
    """The TYPE part of a parameter declaration, star included.

    'uint32_t *param_2' -> 'uint32_t *'. The star is written against the NAME in the declarations we
    build, so slicing at the last space loses it, a pointer parameter is recorded as an integer, and
    every caller stops converting the guest address it passes there.
    """
    m = re.match(r'^(.*?)(\**)([A-Za-z_]\w*)$', (decl or '').strip())
    if not m:
        return (decl or '').strip()
    return (m.group(1) + m.group(2)).strip()


# Names the headers xi_native.h pulls in (<math.h>, <string.h>, <stdlib.h>) already declare at
# file scope. A lifted function called abs is real (the game has one) and redeclaring it with our
# signature is a compile error, so it gets namespaced the way the reserved names already do.
CRT_NAMES = frozenset((
    'abs', 'labs', 'div', 'ldiv', 'free', 'malloc', 'calloc', 'realloc', 'exit', 'abort',
    'getenv', 'atof', 'atoi', 'strtod', 'strtol', 'strtoul', 'bsearch', 'qsort',
    'pow', 'fabs', 'floor', 'ceil', 'sqrt', 'sin', 'cos', 'tan', 'exp', 'log', 'log10', 'fmod',
    'printf', 'sprintf', 'snprintf', 'sscanf', 'vprintf',
    # the stdio family, which the list lacked. EVIDENCE that these collide: src/native/include/
    # xi_native.h includes <stdio.h>, so the TU has seen char *fgets(char *, int, FILE *) before our own
    # definition, and one free function generated as `fgets` broke the build on both arches with
    # 'conflicting types for fgets' plus a caller that passes seven arguments to what the header says takes
    # three. Measured with build/crt_collide_27.py before widening: one shipped unit collides, and it is not
    # gold, so this renames nothing that is already proven.
    # EVIDENCE (build/crt_evidence_36.py, compiled at x64): src/native/free/fprintf_10314d95.c fails with
    # "conflicting types for 'fprintf'" because xi_native.h includes <stdio.h>. One unit, not gold, so the
    # rename costs no verdict. `time`, `rand`, `clock` and `memmove` were tried for the same treatment and
    # COMPILED CLEAN - my stem-splitter read `compass_set_time` as `time` - so they are deliberately NOT here.
    'fprintf',
    # EVIDENCE (build/crt_evidence_48.py): of 13,462 generated units, exactly one collides with a
    # standard C library name that the list lacked - src/native/free/swscanf_10312c57.c fails on both
    # arches with "swscanf_10312c57.h:5:6: error: conflicting types for 'swscanf'" because
    # xi_native.h includes <stdio.h>, which on this toolchain declares the wide-character scanf family.
    # It is not judged gold, so the rename moves no verdict. rand and srand also occur as unit names and
    # COMPILED CLEAN, so they are not here - a name joins only when a real unit fails because of it.
    'swscanf',
    # EVIDENCE (build/crt_evidence_48.py, 15,127 units compiled against a list of C library names):
    # exactly one generated unit collides on this name - src/native/free/fputc_10317079.c, 'conflicting
    # types for fputc' at x64 and x86 - and it is not judged gold, so the rename moves no verdict. The
    # stdio block above already named fputs, putc and getchar but had never been asked about fputc.
    'fputc',
    # EVIDENCE (build/crt_evidence_48.py, whose candidate list had to be widened to name fgetc;
    # 16,901 units compiled against the C library names): the only collision is
    # src/native/free/fgetc_10313f6c.c, 'conflicting types for fgetc' at x64 and x86, and it is not
    # judged gold, so the rename moves no verdict. The stdio block below names fgets, fputs, getc
    # and putc but had never been asked about fgetc.
    'fgetc',
    'fgets', 'fputs', 'fread', 'fwrite', 'fopen', 'fclose', 'freopen', 'fflush', 'ungetc', 'getc',
    # EVIDENCE (pass 96, re-measured by build/price_crt98.py and build/crt98_probe.py over the WHOLE
    # universe, not this anecdote): 10313d30 and 10313de9 generate as free functions named fseek and
    # ftell, and xi_native.h includes <stdio.h>, so the TU has seen char *fgets-style prototypes for
    # them already - clang fails BOTH widths with "fseek_10313d30.h:5:6: error: conflicting types for
    # 'fseek'" (and the ftell twin). Adding the two names renames them to fn_<entry>, which is how the
    # list already treats every prior collision (fprintf -> fn_10314d95, swscanf -> fn_10312c57,
    # fputc -> fn_10317079, fgetc -> fn_10313f6c). Neither row is judged gold, so no verdict moves, and
    # no INSTALLED unit carries either name (build/crt98_probe.py arm 4 walks src/native and finds none).
    # The universe has exactly two more candidates - acos (1031383d) and ldexp (1031f3d8) - and both are
    # refused BEFORE the compiler by the x87 80-bit rule and an unrun callee, so neither is evidence
    # about its name and pass 36's rule keeps them off the list until a real unit fails because of it.
    'fseek', 'ftell',
    'putc', 'getchar', 'putchar', 'gets', 'scanf', 'vscanf', 'fscanf', 'vfprintf', 'vfscanf',
    'tmpfile', 'tmpnam', 'setvbuf', 'setbuf', 'remove', 'rename', 'perror', 'fgetpos', 'fsetpos',
    'feof', 'ferror', 'clearerr', 'fmemopen',
    # string.h / math.h names the list was also missing
    'memchr', 'strdup', 'strerror', 'strlwr', 'strupr', 'atoi64', 'itoa', '_itoa', 'ltoa',
    # the process-exit family. EVIDENCE, measured before widening by build/crt_collide_33.py over every
    # installed unit: exactly one unit carries a C-runtime name and it is NOT gold -
    # src/native/free/atexit_103134c6.c, the game function the vendor name table calls atexit - and it broke
    # the x64 LINK (not the compile) with 'lld-link: error: duplicate symbol: atexit', because the CRT startup
    # already defines it. The list had 'exit' and missed its sibling. 0 names were defined by more than one of
    # our units, so this is the whole collision set, and renaming nothing proven is what makes it safe.
    'atexit', 'onexit', '_onexit',
))


def _ptr_arith_to_int(body, names):
    """Cast typed pointers to integer VALUES where the guest used an address as data.

    The guest kept pointers in 32-bit registers, so `ecx = (self & 0xffffff00) | tag` and
    `ecx = self + 0x6d4` are arithmetic ON an address. Our `self` is a real typed pointer, so the
    same text is a 64-bit type error, and `self + 0x6d4` would also scale by sizeof(struct) - the
    guest added BYTES. Wrapping the name (not the whole expression) makes both right.

    The contexts are the places that need a value and not a pointer: the right side of an
    assignment to a non-pointer local, a DECLARATION with an initialiser (`uint32_t s = buf;`, where
    buf is the frame pointer cow_frame handed back), and the address argument of the boundary macros
    when it contains arithmetic. A bare `XI_PTR(unsigned char *, arg1)` is left exactly as it was.
    """
    names = [x for x in names if x and re.fullmatch(r'[A-Za-z_]\w*', x)]
    # a local DECLARED as a pointer wants a pointer; only an integer-named target wants the address
    decl_ptr = set(re.findall(r'(?:const\s+)?[A-Za-z_][\w\s]*\*+\s*(?:const\s+)?([A-Za-z_\[]\w*)'
                              r'\s*(?:=|;|,)', body))
    # and the body's own declarations are better evidence than the caller's list: `in_fs_base` is a
    # pointer parameter the caller did not name, and XI_PTR was truncating it to 32 bits
    names = sorted(set(names) | {x for x in decl_ptr if re.fullmatch(r'[A-Za-z_]\w*', x)},
                   key=len, reverse=True)
    if not names:
        return body, 0
    ordered = sorted(names, key=len, reverse=True)
    count = [0]

    def _mask_accesses(e):
        """Hide load/store call spans: their first argument is a POINTER by contract, so a
        pointer there is already correct and must not be turned into an address value."""
        spans = []
        out, i = [], 0
        pat = re.compile(r'\bxi_(?:ld|st)\w*\s*\(')
        while True:
            m = pat.search(e, i)
            if not m:
                out.append(e[i:])
                break
            depth, j = 0, m.end() - 1
            while j < len(e):
                if e[j] == '(':
                    depth += 1
                elif e[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(e):                          # unbalanced: leave the tail alone
                out.append(e[i:])
                break
            # mask ONLY the destination argument: `xi_st16(self + (56), <value>)` has a pointer
            # contract in the first slot and ordinary expressions in the rest, and masking the
            # whole call hid `self & 0xffff0000u` in the value from the converter
            inner = e[m.end():j]
            depth2, k = 0, 0
            cut = len(inner)
            while k < len(inner):
                ch = inner[k]
                if ch in '([':
                    depth2 += 1
                elif ch in ')]':
                    depth2 -= 1
                elif ch == ',' and depth2 == 0:
                    cut = k
                    break
                k += 1
            out.append(e[i:m.end()])                     # through the open paren
            spans.append(inner[:cut])                    # the destination: a pointer by contract
            out.append('\x01%d\x01' % (len(spans) - 1))
            # resume AT the value part, so a nested access inside it gets masked too
            # (`xi_st32(self + (4), (uint32_t)(xi_ld32(self + (4)) - 1u))`). Jumping past the whole
            # call left the inner load unmasked and its pointer base became an address value.
            i = m.end() + cut
        return ''.join(out), spans

    def _wrap(e):
        masked, spans = _mask_accesses(e)
        alt = '|'.join(re.escape(n) for n in ordered)
        pat = re.compile(r'(?<![\w.>])(?:%s)\b(?!\s*(?:->|\[|::))' % alt)

        def _repl(m):
            before, after = masked[:m.start()], masked[m.end():]
            # Leave the name alone when something already converts EXACTLY it: a uintptr_t cast
            # (`(uint32_t)(uintptr_t)(self)`) or a pointer-type cast (`(char *)(param_1)`). Without
            # the second one, `(char *)(param_1)` became `(char *)((uint32_t)(uintptr_t)(param_1))`
            # and the compiler called that a cast to char * from a smaller integer (145 units).
            if after.startswith(')'):
                if before.endswith('(uint32_t)(uintptr_t)('):
                    return m.group(0)
                # a name that is the WHOLE argument of a boundary macro belongs to context 2,
                # which decides between XI_PTR and XI_PTRP; wrapping it here would truncate first
                if re.search(r'XI_(?:PTR|PTRP|CAST|GLOBAL)\s*\(\s*[^,()]+,\s*$', before):
                    return m.group(0)
                if re.search(r'\(\s*(?:const\s+)?[A-Za-z_][\w\s]*\*\s*\)\s*\(\s*$', before):
                    return m.group(0)
            return '(uint32_t)(uintptr_t)(%s)' % m.group(0)
        out = pat.sub(_repl, masked)
        for k, sp in enumerate(spans):
            out = out.replace('\x01%d\x01' % k, sp)
        return out
    for nm in ordered:
        # 1. an assignment whose right side does arithmetic with a pointer
        pat = re.compile(r'(?m)^(\s*)([A-Za-z_]\w*)\s*=(?!=)\s*([^;]*\b%s\b[^;]*);'
                          % re.escape(nm))

        def _sub(m, nm=nm):
            if m.group(2) in names or m.group(2) in decl_ptr or '[' in m.group(2):
                return m.group(0)
            new = _wrap(m.group(3))
            if new != m.group(3):
                count[0] += new.count('(uint32_t)(uintptr_t)(')
            return '%s%s = %s;' % (m.group(1), m.group(2), new)
        body = pat.sub(_sub, body)
        # 1b. a DECLARATION with an initialiser: `uint32_t s = buf;` where buf is the frame pointer
        # cow_frame handed back. Same need as the assignment above - the left side is an integer, so
        # the guest address must be taken as a value - and the first version only knew assignments,
        # which left 'incompatible pointer to integer conversion initializing uint32_t'.
        patd = re.compile(r'(?m)^(\s*)((?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
                          r'[A-Za-z_]\w*(?:\s+[A-Za-z_]\w*)*\s+)(\w+)\s*=(?!=)\s*([^;]*\b%s\b[^;]*);'
                          % re.escape(nm))

        def _subd(m, nm=nm):
            if '*' in m.group(2) or m.group(3) in names or '[' in m.group(3):
                return m.group(0)          # a pointer declaration wants the pointer, not its value
            new = _wrap(m.group(4))
            if new != m.group(4):
                count[0] += new.count('(uint32_t)(uintptr_t)(')
            return '%s%s%s = %s;' % (m.group(1), m.group(2), m.group(3), new)
        body = patd.sub(_subd, body)
        # 2. the boundary macros want a 32-bit address; here the argument is a pointer expression
        # the argument of a boundary macro can nest arbitrarily deep -
        # `XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(sp0 + (0)) - self - 0x40u)` - so it is
        # found by a balanced scan, not by a pattern that tolerates one level of parentheses. When it
        # did not match, the pointers inside stayed pointers and the compiler saw uint32_t + char *.
        pat2 = re.compile(r'(?<![\w.])(XI_(?:PTR|PTRP|CAST|GLOBAL)\s*\(\s*[^,()]+,\s*)')

        def _sub2(m, nm=nm):
            e = m.group(2)
            if nm not in e:
                return m.group(0)
            head = m.group(1)
            # the name is a HOST pointer in our tree; XI_PTR would truncate it to 32 bits, and the
            # header already has the right macro for that case
            if e.strip() == nm and re.match(r'XI_(?:PTR|CAST)\s*\(', head.strip()):
                count[0] += 1
                return re.sub(r'XI_(?:PTR|CAST)\s*\(', 'XI_PTRP(', head, count=1) + e + ')'
            if not re.search(r'[&|^*/%<>-]|\+(?!\+)', e):
                return m.group(0)
            new = _wrap(e)
            if new != e:
                count[0] += 1
            return '%s%s)' % (m.group(1), new)
        def _fill_macro(t, nm=nm):
            """Convert pointers inside the ADDRESS argument of a boundary macro, recursively."""
            out, i = [], 0
            while True:
                m = pat2.search(t, i)
                if not m:
                    out.append(t[i:])
                    break
                depth, j = 1, m.end()          # just past the macro's own open paren
                while j < len(t) and depth:
                    if t[j] == '(':
                        depth += 1
                    elif t[j] == ')':
                        depth -= 1
                        if depth == 0:
                            break
                    j += 1
                if j >= len(t):                 # unbalanced: leave the rest alone
                    out.append(t[i:])
                    break
                head, arg = m.group(1), t[m.end():j]
                if nm in arg:
                    if arg.strip() == nm and re.match(r'XI_(?:PTR|CAST)\s*\(', head.strip()):
                        # a host pointer handed to the macro that truncates to 32 bits
                        new = re.sub(r'XI_(?:PTR|CAST)\s*\(', 'XI_PTRP(', head, count=1) + arg + ')'
                    elif re.search(r'[&|^*/%<>-]|\+(?!\+)', arg):
                        new = head + _wrap(_fill_macro(arg)) + ')'
                    else:
                        new = head + _fill_macro(arg) + ')'
                else:
                    new = head + _fill_macro(arg) + ')'
                out.append(t[i:m.start()])
                out.append(new)
                i = j + 1                       # the arg was already handled recursively
            return ''.join(out)
        body = _fill_macro(body)
        # 3. `return self + 0x18 & 0xffffff00;` - the guest returned an address as a VALUE
        pat3 = re.compile(r'(?m)^(\s*)return\s+([^;]*\b%s\b[^;]*);' % re.escape(nm))

        def _sub3(m, nm=nm):
            e = m.group(2)
            if e.strip() == nm or not re.search(r'[&|^*/%<>-]|\+(?!\+)', e):
                return m.group(0)
            new = _wrap(e)
            if new != e:
                count[0] += 1
            return '%sreturn %s;' % (m.group(1), new)
        body = pat3.sub(_sub3, body)
        # 4. a store statement: its value argument is an ordinary expression and needs what an
        #    assignment right side gets. The destination stays a pointer, because _wrap masks the
        #    first argument of an access.
        pat4 = re.compile(r'(?m)^(\s*)(xi_st\w*\(.*\))\s*;$')

        def _sub4(m, nm=nm):
            e = m.group(2)
            if nm not in e:
                return m.group(0)
            new = _wrap(e)
            if new != e:
                count[0] += 1
            return '%s%s;' % (m.group(1), new)
        body = pat4.sub(_sub4, body)
        # 5. an output slot: `*out_ecx = self;` - the guest stored a POINTER into what is a uint32_t
        #    slot in our marshalling, so the slot needs the address VALUE
        pat5 = re.compile(r'(?m)^(\s*\*out_[A-Za-z_]\w*\s*=(?!=)\s*)([^;]*\b%s\b[^;]*);'
                          % re.escape(nm))

        def _sub5(m, nm=nm):
            new = _wrap(m.group(2))
            if new != m.group(2):
                count[0] += 1
            return '%s%s;' % (m.group(1), new)
        body = pat5.sub(_sub5, body)
    return body, count[0]


_NATIVE_HEADERS = None
_HEADER_RES225 = None          # rescans left in this write generation (None = not yet spent from)
_HEADER_RESCANS225 = 0         # how often this process had to repair its own cache (a control reads it)
HEADER_HEAL_LIMIT225 = int(os.environ.get('PNX_HEADER_HEAL_LIMIT', '64'))
STALE_HEAL225 = (os.environ.get('PNX_HEADER_INDEX225') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def invalidate_header_index():
    """PASS 225: forget the cached header index. A release that renames a unit writes a header the cache has
    never seen while the registry already points at it, so every later lookup in the same process reports 'no
    parameter list' and the caller refuses - which is what stopped pass 205's release reaching a fixed point.
    Writers call this; the reader below also self-heals so a tool that forgets cannot be silently wrong.
    """
    global _NATIVE_HEADERS, _HEADER_RES225
    _NATIVE_HEADERS = None
    _HEADER_RES225 = None


def _header_index():
    """file name -> path, for the headers we generated (rebuilt when the tree moves under it, PASS 225)."""
    global _NATIVE_HEADERS
    if _NATIVE_HEADERS is None:
        _NATIVE_HEADERS = {}
        for dirpath, _d, files in os.walk(NATIVE):
            for fn in files:
                if fn.endswith('.h'):
                    _NATIVE_HEADERS[fn] = os.path.join(dirpath, fn)
    return _NATIVE_HEADERS


MCALLEE243 = (os.environ.get('PNX_MCALLEE243') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_MCALLEE_SEEN_243 = set()


def callee_record_243(registry, tgt):
    """The registry record for a call target, or None when it may not be called by name.

    The machine tier (pass 237) files a unit as `pnxm_u<e>_cow_fn_<e>(PnxMach*, ...)` under
    src/native/machine/; the plain C name the vendor lift uses is defined by NOTHING in this tree, so a
    native caller that converts a constant-address call into a typed by-name call has no declaration to
    compile against and no symbol to link. Until the machine-callee CROSSING lane lands, a machine row is
    simply not an installed callee: the caller keeps the shape the station gave it at HEAD. Fail closed - an
    unreadable or record-less target is also 'not installed'.
    """
    try:
        rec = registry.get('%08x' % int(tgt))
    except Exception:
        return None
    if rec is None:
        return None
    if MCALLEE243 and (rec.get('kind') or '') == 'machine':
        _MCALLEE_SEEN_243.add('%08x' % int(tgt))
        return None
    return rec


def _header_path_225(name):
    """The path of a generated header, or None. THE FIX for the blind cache: on a name the index has NEVER
    held, rebuild it and look again. A name it knows whose file is gone still returns None - that is a real
    dangling include and a release has to notice it. Bounded by PNX_HEADER_HEAL_LIMIT per write generation.
    """
    global _NATIVE_HEADERS, _HEADER_RES225, _HEADER_RESCANS225
    if not name:
        return None
    idx = _header_index()
    if STALE_HEAL225 and name not in idx:
        if _HEADER_RES225 is None:
            _HEADER_RES225 = HEADER_HEAL_LIMIT225
        if _HEADER_RES225 > 0:
            _HEADER_RES225 -= 1
            _HEADER_RESCANS225 += 1
            _NATIVE_HEADERS = None
            idx = _header_index()
    p = idx.get(name)
    return p if (p and os.path.exists(p)) else None


# The four helpers that place values in registers before the call. cow_tailcall is deliberately NOT here:
# it is a jmp whose callee returned for us, and it has its own rules in callN_sub. cow_cdecl / cow_stdcall are
# not here either because they already have the raw-address path (nativeize.py:3111) and this must not change
# how they emit.
# pass 50b joined cow_tailcall to this set. It was excluded because "it is a jmp whose callee returned
# for us, and it has its own rules in callN_sub" - true, but those rules live on the INSTALLED path
# (nativeize.py:3405), so a tail to an address this generator has not made native had NEITHER path and
# was refused by the fallback. The return shape was written for pass 50; applying the same two statement
# tests here is what makes the fallback safe for a jmp.
REG_HELPER_FALLBACK = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_call_regs', 'cow_fastcall',
                       'cow_tailcall',
                       # PASS 172: the vendors own spelling of an indirect call, carried in the lift as
                       # `rt_call_indirect(g, target)` (vendor/runtime/runtime.c). It is in the FALLBACK list
                       # and NOT in VTABLE_HELPERS: that tuple also drives the sweep at :1086, and adding the
                       # name there would move behaviour this pass has not measured.
                       'rt_call_indirect')
_PLUMB = re.compile(r'\brd\d+\(|\bwr\d+\(|\bg\s*->|\bsp0\b|COW_IMG|\bcow_')
# PASS 87: set only while the residue sweep runs, after pass 49 has had its turn (see find_call_sites'
# caller). It switches off exactly one guard - the stand-down to a path that has already declined.
_LATE87 = [False]


def _strip_outer_parens(e):
    """Remove a parenthesised shell that wraps the WHOLE expression, `((x))` -> `x`, one pair at a time."""
    t = (e or '').strip()
    while t.startswith('(') and t.endswith(')'):
        depth = 0
        for i, ch in enumerate(t):
            if ch == '(':
                depth += 1
            elif ch == ')':
                depth -= 1
                if depth == 0:
                    break
        if i != len(t) - 1:            # the first ')' closes early: the parens are not a shell
            break
        t = t[1:-1].strip()
    return t


def _has_top_level_operator(e):
    """Is there an operator outside any parentheses? `a | b` yes, `f(a | b)` no.

    Used to keep the return rule narrow. An expression with top-level arithmetic produces an INTEGER, so
    wrapping it in a pointer crossing is churn; the gold unit build/controls no-drift arm caught is exactly
    `(p & 0xFFFFFF00u) | (uint32_t)xi_ld8(...)`, which is an integer and was being wrapped.
    """
    depth = 0
    i = 0
    while i < len(e):
        ch = e[i]
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        elif depth == 0:
            if ch in '|&?:,' or (ch in '+-*' and not (i and e[i - 1] in '(,')):
                # a leading unary is not a top-level operator; a binary one is
                prev = e[:i].rstrip()
                if not prev.endswith(('(', ',', '=')) and ch in '+-*':
                    return True
                if ch in '|&?:,':
                    return True
        i += 1
    return False



_CAST_TYPE_RE = re.compile(r'^(?:(?:const|volatile|unsigned|signed|struct|enum|long|short)\s+)*'
                           r'[A-Za-z_]\w*(?:\s*\*)*$')
_INT_TYPE_RE = re.compile(r'^(?:(?:const|volatile)\s+)*(?:(?:unsigned|signed)\s+)?'
                          r'(?:u?int(?:8|16|32|64)_t|char|short|int|long|size_t|ptrdiff_t)'
                          r'(?:\s+long)?$')
_NUM_LITERAL_RE = re.compile(r'^(?:0[xX][0-9a-fA-F]+|\d+)(?:[uUlL]{0,3})?$')
_TOP_OPS = ('<<', '>>', '<=', '>=', '==', '!=', '&&', '||', '+', '-', '*', '/', '%', '|', '&', '^',
            '<', '>', '?', ':')


def _is_int_type(ty):
    """Is this C type spelling an integer (not a pointer, not a float)?"""
    t = ' '.join((ty or '').split())
    if not t or t.endswith('*'):
        return False
    if t in ('float', 'double', 'long double'):
        return False
    return bool(_INT_TYPE_RE.match(t))


def _top_cast_type(e):
    """The type of the OUTERMOST cast of `e`, or None when it does not begin with a cast.

    `(int32_t)(a) * 0x10` -> 'int32_t'; `(uint32_t *)(uintptr_t)(x)` -> 'uint32_t *';
    `*(uint32_t *)(p)` -> None, because it begins with a dereference, not a cast.
    A parenthesised sub-expression `(a + b) * 2` is not a cast, so the contents must read like a type.
    """
    m = re.match(r'^\(\s*([^()]+?)\s*\)', e or '')
    if not m:
        return None
    ty = ' '.join(m.group(1).split())
    return ty if _CAST_TYPE_RE.match(ty) else None


def _split_top_ops(e):
    """Split on operators that sit outside every parenthesis, or None if there are none."""
    parts, buf, depth, i, seen = [], [], 0, 0, False
    while i < len(e):
        ch = e[i]
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        elif depth == 0:
            two = e[i:i + 2]
            if two in _TOP_OPS:
                parts.append(''.join(buf)); buf = []; i += 2; seen = True; continue
            if ch in _TOP_OPS and len(ch) == 1:
                prev = ''.join(buf).rstrip()
                # a leading unary sign is not a split point; neither is `*` starting a deref
                if prev and (prev[-1].isalnum() or prev[-1] in '_)]'):
                    parts.append(prev); buf = []; i += 1; seen = True; continue
        buf.append(ch)
        i += 1
    if not seen:
        return None
    parts.append(''.join(buf))
    parts = [p.strip() for p in parts if p.strip()]
    return parts or None


def _arg_is_integer(expr, ptr_names=()):
    """True when this expression's HOST type can be SHOWN to be an integer; False when it can be shown
    to be a pointer; None when we cannot tell, which means "leave the text alone".

    Why three answers: this decides whether to wrap a value in a pointer crossing. A wrap that is not
    needed rewrites bytes the judge already proved, and an unnecessary crossing of a real pointer through
    uintptr_t also destroys its type information for the rest of the expression. So everything that is
    not provable is left exactly as the earlier passes emitted it.
    """
    e = _strip_outer_parens(expr)
    if not e:
        return None
    if '(uintptr_t)' in e:
        return False                      # already a crossing: a pointer value by construction
    if e.startswith('&'):
        return False
    names = set(ptr_names or ())
    if e in names:
        return False                      # the generator typed this name as a pointer
    if _NUM_LITERAL_RE.match(e):
        return True
    cast = _top_cast_type(e)
    ops = _split_top_ops(e)
    if ops:
        # an arithmetic expression is an integer only if EVERY operand is shown integer. This must be
        # decided BEFORE the leading cast: in `(int32_t)a + (struct Vec4 *)b` the cast belongs to the
        # FIRST operand only, and reading it as the type of the whole expression called the sum an
        # integer - in C an integer plus a pointer is a pointer. A shown pointer among the operands
        # makes the result a pointer; an operand we cannot type means we do not know. Neither wraps.
        verdicts = [_arg_is_integer(p, names) for p in ops]
        if any(v is False for v in verdicts):
            return False
        if all(v is True for v in verdicts):
            return True
        return None
    if cast is not None:
        return True if _is_int_type(cast) else (False if cast.endswith('*') else None)
    dm = re.match(r'^\*+\s*\(\s*([^()]+?)\s*\)', e)
    if dm:
        # `*(uint32_t *)(p)` LOADS a uint32_t: the type of the VALUE is what the cast points AT, so one
        # star level comes off before asking. Reading the cast type itself answered "pointer" and
        # refused to cross the very expression this rule exists for (0x1027cc40). `*(Foo **)(p)` loads a
        # Foo *, which really is a pointer, and correctly stays unwrapped.
        ty = ' '.join(dm.group(1).split())
        if not _CAST_TYPE_RE.match(ty):
            return None
        loaded = ty[:-1].strip() if ty.endswith('*') else ty    # the dereference consumes one pointer
        if not loaded:
            return None
        return True if _is_int_type(loaded) else (False if loaded.endswith('*') else None)
    if re.match(r'^[A-Za-z_]\w*$', e):
        return None                       # a bare identifier whose type we have not been told
    return None


def _ret_crosses(expr, ptr_names, host_ptr=None):
    """Does this RETURN expression need to cross from a host pointer to the integer the contract says?

    Module level on purpose: this is the whole decision the pass-36 rule makes, and the control must ask the
    SAME function rather than re-implement it - a probe that re-codes the predicate agrees with the rule by
    construction instead of by measurement (the pass-31 lesson, paid for twice since).

    NARROW on purpose, and asymmetrically: a MISSED wrap is a compile error the gate sees, an over-wrap silently
    rewrites bytes the judge already proved. So only (a) a name this generator typed as a pointer, (b) our own
    frame buffer or the boundary macros, or (c) a host-pointer expression with no top-level arithmetic count.
    An expression that already crosses is left alone.
    """
    e = (expr or '').strip()
    if not e or '(uintptr_t)' in e:
        return False
    inner = _strip_outer_parens(e)
    if not inner:
        return False
    if inner in ptr_names:
        return True
    root = re.match(r'([A-Za-z_]\w*)', inner)
    if root and root.group(1) in ptr_names:
        return True
    if re.match(r'^(?:XI_(?:PTR|PTRP|CAST|GLOBAL)\b|pnx_sp)', inner):
        return True
    if host_ptr is not None and not _has_top_level_operator(inner):
        try:
            return bool(host_ptr(inner))
        except Exception:                                       # noqa: BLE001
            return False
    return False


def bridge_raw_plan(values, regs, is_tail):
    """Split a bridge to a non-native constant address into (args to pass, things dropped), or None.

    Module level so the control asks the SAME decision the shipped code makes. See the patch docstring for the
    class this is priced against (1,456 rows whose only blocker is one uninstalled bridge target) and for the
    asymmetry it removes. None = refuse, which is exactly today's behaviour, so the rule can only ever add units.
    """
    if is_tail:
        # a tail jump returns for the caller: different value rules, different stack rules, its own pass
        return None
    vals = [v.strip() for v in (values or [])]
    slots = [r.strip() for r in (regs or [])]
    if any(v == '' for v in vals):
        return None
    for _a in vals + slots:
        if _PLUMB.search(_a):
            return None
    return vals, slots


def bridge_indirect_plan(target, values, regs, is_tail):
    """(args to pass, things dropped) for an indirect bridge to a COMPUTED target, or None to refuse.

    The sibling of bridge_raw_plan for the case that one cannot express: bridge_raw_plan takes a literal address
    and casts it to a function pointer; here the target is an expression the unit computes (a vtable slot, a
    double-indirect load, a register). Same discipline, same asymmetries:

      * a tail jump through a computed target is refused (different value rules, different stack rules - and
        bridge_raw_plan already refuses tails, so the two paths agree rather than diverge);
      * the TARGET must be native-clean too, because a target still carrying the guest model would put `g` in a
        position the classifier is not looking at;
      * an empty value is a mis-read, so it refuses rather than calling with a hole.
    """
    if is_tail:
        return None
    t = (target or '').strip()
    if not t or re.fullmatch(r'(?:COW_IMG\(\s*)?(?:0[xX][0-9a-fA-F]+|[0-9]+)[uU]?(?:\s*\))?', t):
        # a literal - any of the spellings the finder already owns, including COW_IMG's - is the literal
        # path's business. Refusing it here keeps the two routes from disagreeing if this plan is ever
        # called directly (the control does exactly that, and caught the gap this guard now closes).
        return None
    vals = [v.strip() for v in (values or [])]
    slots = [r.strip() for r in (regs or [])]
    if any(v == '' for v in vals):
        return None
    if _PLUMB.search(t):
        return None
    for _a in vals + slots:
        if _PLUMB.search(_a):
            return None
    return vals, slots


def array_declared_names(text):
    """Names of a unit's OWN array locals: `uint8_t local_58[84];`.

    An array name decays to a pointer in every expression C has, so it is the same situation
    `star_declared_names` exists for - the difference is only spelling, and a pattern that requires a star
    cannot see it. Measured on 0x102d2840, where the guest stack buffer was passed to a callee parameter
    declared uint32_t (the guest ADDRESS of the buffer) and to another declared a pointer, and clang called
    both at x64 and x86.

    Fail closed on shape: a simple `TYPE name[ ... ];` local statement and nothing else. An initialiser, a
    parameter list, or a declaration that does not end the line is left alone, so a row that is refused
    today for another reason keeps that refusal rather than gaining a new crossing.
    """
    if not text:
        return []
    return [m.group(1) for m in re.finditer(
        r'(?m)^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
        r'[A-Za-z_]\w*\s+(?:const\s+|volatile\s+)*([A-Za-z_]\w*)\s*\[[^\]]*\]\s*;', text)]


def star_declared_names(text):
    """Names this file DECLARES with a star - `const unsigned char *saved_esp = ...` or `uint8_t *iVar2;`.

    Module level so the control and every caller share one definition (the pass-31 lesson). Two gaps this
    version closes, both of which cost a unit:

      * the type may be SEVERAL words - `const unsigned char *` is one declaration - which is the gap that
        made an earlier pass miss these names at the forwarded-argument site;
      * the declaration may have NO initializer. The decompiler emits `uint8_t *iVar2;` and declares it
        bare, and a regex that insisted on `=` classified it as an ordinary integer, which is how
        `*out_eax = (uint32_t)(iVar2);` reached x64 as a cast to a smaller integer type.

    A line only counts if it ends in ';' and the star-name is followed by nothing or by `= ...`, so an
    expression like `a = *b;` or a comparison cannot be mistaken for a declaration.
    """
    out = set()
    for m in re.finditer(
            r'(?m)^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
            r'[A-Za-z_]\w*(?:\s+(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)?[A-Za-z_]\w*)*'
            r'\s*(?:(?:const|volatile)\s+)*\*+\s*([A-Za-z_]\w*)\s*(?:=[^;]*)?;\s*$',
            text or ''):
        out.add(m.group(1))
    return out


# GCALL PASS: a call to a code address this generator has NOT made native used to be emitted as a raw cast,
# `((uint32_t (*)(...))(uintptr_t)0x10xxxxxxu)(args)`, which jumps into the mapped image as if it were host
# code. Measured on main f47cedace: 994 judged rows make such a call and 0 are gold (68% fault), 1,936 more reach
# one through a callee and 4 are gold, while rows with no raw call anywhere below them are 42% gold. The guest
# did not jump into the bytes either - side A calls through cow_bridge_indirect -> rt_call_indirect, which runs
# the translation at that address (or the harness answers it). pnx_gcall(target, mask, eax, ecx, edx, n, ...) is
# that same door: runtime/pnx_gcall_judge.c in the 32-bit judge (the shim hands it the row's Guest), and
# runtime/pnx_gcall.c in the standalone DLL (a dispatch hook the loader/machine tier fills). The register
# values the guest put in eax/ecx/edx now TRAVEL (mask bits) instead of being dropped, and a tail jump runs
# the callee on this unit's own entry frame (PNX_GCALL_TAIL), which is where the guest's jmp ran it.
# PNX_GCALL=0 restores the raw casts exactly.
GCALL = (os.environ.get('PNX_GCALL') or '1').strip().lower() in ('1', 'on', 'yes', 'true')

# PASS 249: hand a unit its frame base as a VALUE (the entry esp) instead of laying a host buffer under
# it. Default OFF: the release that turns it on is a separate, gated step, and until then every unit
# is rendered exactly as it is today. See build/patch_sp0value249.py's docstring for the evidence.
# --- PASS 250: does the unit actually claim this output register? -------------------------------
# Module level so a control can ask the SHIPPING predicate instead of re-implementing it (the pass-146 and
# pass-246 lesson: a probe that re-solves the question is a second implementation, and it drifts).
# --- PASS 252: the caller's own register WORDS, for a callee's declared in_<reg> -------------------
def livereg252_on():
    """The switch, read at CALL time so a control can flip it between renders in one process.

    PASS 252 RELEASED IT: the default is now ON. A by-name callee's in_<reg> input is filled from the
    caller's own register word (`(*out_edx)` / `in_edx`) when the body uses that name, instead of the typed
    zero the call helper fell back to. PNX_LIVEREG252=0 restores pass-249 behaviour word for word and is what
    the control arms compare against.
    """
    return (os.environ.get('PNX_LIVEREG252') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


REG_WORDS_252 = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
# PASS 252: the ladder also serves FLAG parameters (in_df, in_cf, ...), and a first draft of this rule fired on
# them too - 10002840 gained `in_df` where the census had only priced the seven GPRs, so arm 4 correctly called
# it unexplained. Rather than relax the arm, the rule is narrowed to exactly what was priced; the flag case is
# recorded as a follow-up with its own evidence (a native unit has no flags, so feeding a callee's in_df from
# the caller's own in_df is a different claim than a GPR value and needs its own measurement).


FLAGS_253 = ('df', 'af', 'cf', 'zf', 'sf', 'of')
# PASS 253: the flag vocabulary this file can name is the one the Guest actually tracks (runtime/guest.h:
# cf,pf,af,zf,sf,of,df). fcw / fswx / fs_base arrive as in_<field> too but are a DIFFERENT model (build/
# flagword253.py counts them separately: 143 rows) and are deliberately NOT folded in here - one claim per
# release, so a failure names itself.
def livereg253_on():
    """The switch, read at CALL time so a control can flip it between renders in one process.

    PASS 253 RELEASED IT: the default is now ON. A by-name callee's declared in_<flag> input comes from the
    caller's own in_<flag> - but ONLY when the unit has no channel that could have moved that flag since entry
    (no out_<flag> anywhere in it; measured, that excludes exactly one row of the 255). PNX_LIVEREG253=0
    restores pass-252 behaviour word for word (flags fall through to the typed zero) and is what the control
    arms compare against.
    """
    return (os.environ.get('PNX_LIVEREG253') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def caller_flag_word_253(plain_body, flag):
    """An expression giving the callee the caller's value for a GUEST FLAG, or None.

    Three guards, each one a claim this function is making:
      * `flag` is in FLAGS_253 - the vocabulary the Guest tracks. Anything else (top, fcw, fs_base, a callee's
        own local) is not this rule's business and keeps today's behaviour.
      * the unit never mentions out_<flag>. in_<flag> is the ENTRY value; with an output channel present some
        call may have reported a new value, and then the entry word would be a stale claim. Without one, no
        statement in this unit can have moved it, so the entry word IS the live word. (A native unit has no
        std/cld: out_<flag> is the only way a flag changes inside it.)
      * the body USES in_<flag>, which proves the name is in scope (pass 252b's lesson - the ladder is handed
        the body, not the signature).
    """
    if flag not in FLAGS_253:
        return None
    rf = re.escape(flag)
    if re.search(r'(?<![\w.])out_' + rf + r'\b', plain_body):
        return None
    if re.search(r'(?<![\w.])in_' + rf + r'\b', plain_body):
        return 'in_' + flag
    return None


def caller_reg_word_252(plain_body, reg):
    """An expression that gives the callee the caller's value for `reg`, or None.

    '(*out_<reg>)'  the station's own live-register spelling: the unit reads the word the shim seeds from the
                    Guest and copies back. If the body reads it, it is a live value, not a guess.
    'in_<reg>'      the entry value, allowed only when the body never assigns *out_<reg> - otherwise the live
                    register has moved on since entry and the entry value would be a stale claim.
    The name must be USED in this body, which proves it is in scope (pass 252b).
    """
    rr = re.escape(reg)
    if reg not in REG_WORDS_252:
        # PASS 253: the ladder also serves flag parameters. Delegate instead of returning None here, so ONE
        # place still decides whether a caller can name a callee's input (a second ladder would drift). With
        # the switch off this is byte-for-byte the pass-252 behaviour: flags fell through to the typed zero.
        if livereg253_on():
            return caller_flag_word_253(plain_body, reg)
        return None
    # PASS 252b: the ladder is handed the BODY, not the signature, so demanding a DECLARATION here could only
    # ever answer None - the first version was inert on 40 of 40 rows (build/livewhy252.py showed the branch
    # being reached with tail=['in_eax','in_edx'] and the predicate saying no). If the body already USES the
    # name, the name is in scope: the same expression is emitted into this file today. The compile gate stays
    # the arbiter, and the entry-value case keeps its guard (only while the live word is never assigned).
    if re.search(r'\(\s*\*\s*out_' + rr + r'\s*\)', plain_body):
        return '(*out_' + reg + ')'
    if re.search(r'(?<![\w.])in_' + rr + r'\b', plain_body) \
            and not re.search(r'\*\s*out_' + rr + r'\s*(?:\+|-|\*|/|%|&|\^|\||<<|>>)?=', plain_body):
        return 'in_' + reg
    return None


def copyback250_on():
    """The switch, read at CALL time so a control can flip it between renders in one process.

    PASS 251 RELEASED IT: the default is now ON. The rule changed the generated SHIM (the copy-back of an
    output the unit never claimed), not the unit text, so `git diff -- src/native` was empty after the fixed
    point rendered 1,322 rows - the only way the release is recorded anywhere is this default. PNX_COPYBACK250=0
    restores pass-249 behaviour word for word and is what the control arms compare against.
    """
    return (os.environ.get('PNX_COPYBACK250') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def _cb250_write_pat(rr):
    # CONCATENATED, never %-formatted: the operator alternation contains a literal '%', and %-formatting
    # that string raises "not enough arguments for format string" at run time - py_compile cannot see it.
    return r'\*\s*out_' + rr + r'\s*(?:\+|-|\*|/|%|&|\^|\||<<|>>)?='


def _cb250_passed_pat(rr):
    return r'(?:&out_' + rr + r'\b|[(,]\s*out_' + rr + r'\b)'


def _cb250_noop_pat(rr):
    # capture the whole right-hand side; the entry-restore test below normalises it instead of trying to
    # enumerate cast spellings (the KNOWN ANSWERS gate caught the first version missing
    # `(uint32_t)(uintptr_t)(in_edx)`, which is the house form).
    return r'\*\s*out_' + rr + r'\s*=\s*([^;]*);'


_CB250_CAST = (r'u?int(?:8|16|32|64)_t|uintptr_t|intptr_t|unsigned|signed|char|short|long'
               r'|float|double|_Bool|void')


def _cb250_is_entry_restore(rhs, reg):
    """True when `rhs` is just the entry-seeded input, whatever casts and parentheses wrap it.

    Parentheses and cast TYPE tokens are removed; if what remains is exactly `in_<reg>`, the write says
    nothing the entry did not already say. A call or an expression leaves tokens behind (`f(in_edx)` becomes
    `fin_edx`, `t12 + 1u` stays `t12+1u`), so this cannot mistake a real claim for a restore.
    """
    t = re.sub(r'[()]', ' ', rhs)          # a SPACE, not nothing: `uint32_t)(uintptr_t` would otherwise
                                           # glue into one word token and defeat the cast strip below
    t = re.sub(r'\b(?:' + _CB250_CAST + r')\b', '', t)
    t = re.sub(r'\s+', '', t)
    return t == ('in_' + reg)


def out_claimed_250(body, reg):
    """True when the body genuinely claims `reg`, so the shim must publish it into the Guest.

    'never'        no assignment and no pointer handed out  -> the copy-back IS the restore
    'noop-restore' every write is `*out_r = <the entry value in_r>`, our rewrite of the guest no-op
                   `g->R = g->R;`
    anything else  a real claim (including `*out_r = <computed>` and `f(..., out_r, ...)`)
    Fail closed: an unknown shape returns True, which is today's behaviour word for word.
    """
    rr = re.escape(reg)
    if re.search(_cb250_passed_pat(rr), body):
        return True
    assigns = re.findall(_cb250_noop_pat(rr), body)
    if not assigns:
        return False
    return not all(_cb250_is_entry_restore(rhs, reg) for rhs in assigns)


def sp0_as_value_on():
    """Read at CALL time, never at import: a control loads this module once and must be able to flip
    the switch between renders in the same process."""
    # SP0VAL RELEASE: default ON. Every unit takes its entry esp; callers hand it over (see fill_reg_tail and
    # the pnx_esp shadow in the frame pass). PNX_SP0_AS_VALUE=0 restores the host buffer word for word.
    return (os.environ.get('PNX_SP0_AS_VALUE') or '1').strip().lower() in ('1', 'on', 'yes', 'true')

_GC_MASK = {'eax': 1, 'ecx': 2, 'edx': 4}
_GC_TAIL = 8
_GC_RUNTIME = 16


def _gc_word(v):
    v = (v or '').strip()
    if re.fullmatch(r'(?:0[xX][0-9a-fA-F]+|\d+)[uU]?', v):
        return v if v[-1:] in 'uU' else v + 'u'
    return '(uint32_t)(uintptr_t)(%s)' % v


def gcall_text(target, args, regs=None, tail=False, void=False, at_esp=None):
    """The pnx_gcall spelling of a call to a non-native code address (see GCALL above)."""
    regs = regs or {}
    mask = 0
    vals = {'eax': '0u', 'ecx': '0u', 'edx': '0u'}
    for r, v in regs.items():
        if r in _GC_MASK and v is not None and str(v).strip():
            mask |= _GC_MASK[r]
            vals[r] = _gc_word(v)
    if tail:
        mask |= _GC_TAIL
    t = target.strip()
    if not re.fullmatch(r'0x[0-9a-fA-F]+u', t):
        # a COMPUTED target (a vtable slot, a function-pointer word) is already a RUNTIME code address: the
        # word the guest loaded. Only a literal is a static VA that needs the relocation delta (COW_IMG).
        t = '(uint32_t)(uintptr_t)(%s)' % t
        mask |= _GC_RUNTIME
    parts = [t, '0x%xu' % mask, vals['eax'], vals['ecx'], vals['edx'], '%du' % len(args)]
    parts += [_gc_word(a) for a in args]
    if at_esp:
        # SP0VAL RELEASE: this unit's frame lives on the guest stack, so the callee is pushed below where the
        # unit's own esp stands (pnx_esp), not below its entry esp - that would be on top of its locals
        call = 'pnx_gcall_at(%s)' % ', '.join([at_esp] + parts)
    else:
        call = 'pnx_gcall(%s)' % ', '.join(parts)
    return '((void)%s)' % call if void else call


def _split_top(txt):
    out, depth, cur = [], 0, ''
    for ch in txt:
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [x.strip() for x in out]


_GC_RAW = re.compile(r'\(\((uint32_t|void) \(\*\)\(([^()]*)\)\)\(uintptr_t\)')


def gcall_rewrite(body, at_esp=None):
    """Every raw cast call left in a finished body becomes pnx_gcall (no register values known at this point)."""
    if not GCALL:
        return body, 0
    n = 0
    pos = 0
    while True:
        m = _GC_RAW.search(body, pos)
        if not m:
            break
        i = m.end()
        # target: a literal `0x...u)` or a parenthesised expression `(expr))`
        mt = re.match(r'(0x[0-9a-fA-F]+u|[A-Za-z_]\w*)\)', body[i:])
        if mt:
            tgt, j = mt.group(1), i + mt.end()
        elif body[i:i + 1] == '(':
            d, k = 0, i
            while k < len(body):
                if body[k] == '(':
                    d += 1
                elif body[k] == ')':
                    d -= 1
                    if d == 0:
                        break
                k += 1
            if k >= len(body) or body[k + 1:k + 2] != ')':
                pos = i
                continue
            tgt, j = body[i + 1:k], k + 2
        else:
            pos = i
            continue
        if body[j:j + 1] != '(':
            pos = i
            continue
        d, k = 0, j
        while k < len(body):
            if body[k] == '(':
                d += 1
            elif body[k] == ')':
                d -= 1
                if d == 0:
                    break
            k += 1
        if k >= len(body):
            pos = i
            continue
        args = _split_top(body[j + 1:k])
        if args == ['void'] or args == ['']:
            args = []
        new = gcall_text(tgt, args, void=(m.group(1) == 'void'), at_esp=at_esp)
        body = body[:m.start()] + new + body[k + 1:]
        pos = m.start() + len(new)
        n += 1
    return body, n


def raw_helper_plan(helper, vals):
    """Split a register-helper call to a non-native constant address into (stack args, dropped values).

    Returns None when the shape is not the one the raw-address fallback was written for - and None means the
    caller refuses with `callee 0x... not native yet` exactly as it does today, so an unexpected shape can
    never ship a worse unit than it does now.

    The three things this checks, and why each one is load-bearing:
      * the helper is one of REG_HELPER_FALLBACK, and the value layout is read off the vendor header
        (layout/cow_call.h): cow_thiscall (g, T, self, N, a...), cow_fastcall (g, T, ecx, edx, N, a...),
        cow_call_regs (g, T, eax, ecx, edx, who_pops, N, a...);
      * the stated argument COUNT equals the number of values written - a mismatch means the site is not the
        shape this rule was written for (the same check the positional branch makes);
      * no value carries guest plumbing, because the emitted line has to be native C, not a half-rewritten call.
    The values the helper put in registers (including the thiscall object) are RETURNED AS DROPPED so the caller
    can say so in the hazard: they cannot travel through a C call, and that is a claim the judge tests.
    """
    if helper not in REG_HELPER_FALLBACK:
        return None
    vals = [v.strip() for v in vals]
    if helper == 'rt_call_indirect':
        # PASS 172: the helper carries NOTHING but its target - no pushed words, no named register values,
        # because the guest had them in registers (vendor/runtime/runtime.c calls `fn(g)`, which needs the
        # Guest we no longer have). So a site with values attached is not the shape this was written for and
        # returns None, which leaves the unit refused exactly as it is today. With nothing to pass, the
        # renderer emits a call through a function pointer and the hazard says what did not travel.
        if vals:
            return None
        return [], []
    if helper in ('cow_thiscall', 'cow_thiscall_cdecl'):
        if len(vals) < 2:
            return None
        dropped, count_txt, explicit = [vals[0]], vals[1], vals[2:]
    elif helper == 'cow_fastcall':
        if len(vals) < 3:
            return None
        dropped, count_txt, explicit = vals[:2], vals[2], vals[3:]
    elif helper == 'cow_call_regs':
        if len(vals) < 5:
            return None
        dropped, count_txt, explicit = vals[:4], vals[4], vals[5:]
    elif helper == 'cow_tailcall':
        # (g, target, eax, ecx, edx): three register values and NO count, because a jmp pushes nothing.
        # They travel as C parameters - the guest had them in registers and a raw call has no other way
        # to hand anything over - which the caller's hazard says out loud.
        if len(vals) != 3:
            return None
        for _a in vals:
            if _PLUMB.search(_a) or not _balanced_enough(_a):
                return None
        return list(vals), []
    else:
        return None
    n = const_int(re.sub(r'u$', '', count_txt.strip()))
    if n is None or n != len(explicit):
        return None
    for _a in list(explicit) + list(dropped):
        if _PLUMB.search(_a):
            return None
    return explicit, dropped



# --- pass 49: the indirect target find_call_sites defers with `# an indirect target is the next pass`.
# Three shapes are admitted, and each one is admitted because the LIFT ITSELF says the guest used that
# value as the operand of a `call`:
#   slot    `xi_ld32(XI_PTR(unsigned char *, BASE) + (OFF))` - read the object's vtable pointer, read slot
#           OFF. This is a virtual method dispatch, and the nested form (an object, then its vtable) is
#           how the game calls one.
#   global  `XI_GLOBAL(uint32_t, 0xADDR)` - a word in the image read at runtime: an import slot or a
#           function-pointer table entry. The ADDRESS is a compile-time constant, the VALUE is not.
#   local   a bare name the body DECLARES - the lift wrote `cow_thiscall(g, eax, ecx, 0)` because the guest
#           instruction was `call eax`. The value is the target by construction; that is the evidence.
# Anything else returns None and the unit keeps the refusal it already has.
_VTABLE_LOAD = re.compile(r'^xi_ld32\(\s*XI_PTR\(\s*unsigned char\s*\*\s*,\s*(?P<base>.+)\s*\)'
                          r'\s*\+\s*\(\s*(?P<off>0[xX][0-9a-fA-F]+|\d+)u?\s*\)\s*\)$')
_GLOBAL_WORD = re.compile(r'^\(*\s*X I_GLOBAL\(\s*uint32_t\s*,\s*0x([0-9a-fA-F]+)u?\s*\)*\s*$'
                          .replace('X I_GLOBAL', 'XI_GLOBAL'))
_BARE_NAME = re.compile(r'^[A-Za-z_]\w*$')

_F80_STORE = re.compile(r'(?<![\w.])wrf80\s*\(')
_F80_LOAD = re.compile(r'(?<![\w.])rdf80\s*\(')


F80_STORE_CROSSES = True
# PASS 123: does the store path have a case for an 80-bit write? It does now, and this single switch is the
# whole difference between "the store is unmodelled" and "the store crosses to the helper we transcribed". It
# is module level and read in both places (the guard and wr_sub) so a control can put the pre-pass refusal
# back exactly as it was - same sentence, same rows refused - instead of having to delete code to test it.


def f80_store_cross(width, nd, val):
    """Render an 80-bit x87 store, or None when the destination cannot take it.

    Only the sanctioned address form (`PTR:` from the last-resort address rule) may carry an 80-bit write:
    xi_st80 takes an `unsigned char *` and a `double`, which is exactly what that form is. Anything else - a
    typed struct member, which is the only other destination the store path ever sees - would become an
    assignment to a field that cannot hold ten bytes, so it returns None and the caller refuses by name.

    Its own function so the control can silence exactly this decision and leave the rest of the file alone.
    """
    if not F80_STORE_CROSSES or width != 10 or not nd.startswith('PTR:'):
        return None
    return 'xi_st80(%s, (double)(%s))\n' % (nd[4:], val)


def f80_refuses(text):
    """(True, why) when an 80-bit access needs the half of the crossing that does not exist, else (False, '').

    A `wrf80` STORE has no path: it lands in wr_sub, whose cast table is {1, 2, 4, 8} and raises
    `KeyError: 10` on a width of 10 (measured: 1031b062, 1031b08f, 1031b0b7). PASS 123 gave it the case (see f80_store_cross), so the guard no longer refuses a store on its own: it refuses one only when F80_STORE_CROSSES is off, and the store path refuses by name when the destination is not the address form xi_st80 can take

    A `rdf80` LOAD is already covered twice over: the loaders map below names `rdf80 -> xi_ld80`, and
    src/native/include/xi_native.h defines xi_ld80 as a line-for-line transcription of the vendor\'s own
    runtime/guest.h:354-383 conversion between the 10-byte x87 encoding and a double - the same code the side
    we are judged against runs. So a load in the form the map can take (one argument: the address) is not an
    unmodelled access; anything else about it still refuses, because the crossing is what has to compile.
    """
    t = text or ''
    # PASS 123: this used to refuse every store, because wr_sub had no case for a width of 10 and raised
    # KeyError (measured then: 1031b062, 1031b08f, 1031b0b7 - still the rows that need it now). The store path
    # has the case, so the guard asks the question where the destination is known instead of here, where it
    # is not. With F80_STORE_CROSSES False this is the pre-pass refusal, word for word.
    if _F80_STORE.search(t) and not F80_STORE_CROSSES:
        return True, ('a wrf80 store: the store path has no 80-bit cast (its table is 1, 2, 4, 8 and a '
                      'width of 10 raises KeyError)')
    for m in _F80_LOAD.finditer(t):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(t):
            if t[j] == '(':
                depth += 1
            elif t[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(t):
            return True, 'an unbalanced rdf80'
        inner = t[i + 1:j]
        if ',' in inner:
            return True, 'an rdf80 the loaders map does not cover (more than its address)'
    return False, ''

_OWN_HELPERS_CACHE = [None]


def own_helper_names():
    """The `static inline` helper names OUR OWN header defines, as a set.

    src/native/include/xi_native.h is the one bridge a native unit may use, and it defines a handful of
    vendor-shaped helpers there - cow_f2bits / cow_bits2f / cow_bits2d / cow_i64 / cow_i64d / cow_mulu /
    cow_muls / cow_qlo / cow_qhi / cow_dlo / cow_dhi - transcribed line for line from the vendor\'s
    layout/cow_rise.h so a unit can do the same bit cast and wide multiply the original did without including
    the guest model. They are ordinary C in this tree: 191 installed units already call cow_f2bits, and
    tools/build.py classify() does not flag them (its call tell names the cow_call / cow_bridge_ / cow_cdecl /
    cow_stdcall / cow_fastcall / cow_call_regs family, and its typedef tell is `Cow[A-Z]`).

    READ FROM THE HEADER, never from a list typed here: the header is the thing that makes them legal, so if it
    grows this grows with it - and if it cannot be read the set is EMPTY, which is exactly today\'s behaviour.
    """
    if _OWN_HELPERS_CACHE[0] is not None:
        return _OWN_HELPERS_CACHE[0]
    path = os.path.join(NATIVE, 'include', 'xi_native.h')
    names = set()
    try:
        t = open(path, encoding='utf-8', errors='replace').read()
    except OSError:
        t = ''
    for m in re.finditer(r'\bstatic\s+inline\s+[^;{()]*?\b(cow_\w+)\s*\(', t):
        names.add(m.group(1))
    _OWN_HELPERS_CACHE[0] = frozenset(names)
    return _OWN_HELPERS_CACHE[0]


def carries_plumbing(expr):
    """`_PLUMB`, blind to the helpers our own header provides.

    The blunt `\bcow_` in _PLUMB is right about a call helper and wrong about `cow_f2bits(...)`, which our
    header defines and the classifier does not flag. Strip a call to one of THOSE names (and only those, read
    from the header) before asking. Everything else - a `g->`, an `sp0`, a real `cow_thiscall`, an `rd32` -
    still plumbs exactly as before.
    """
    if not expr:
        return False
    e = expr
    names = own_helper_names()
    if names:
        e = re.sub(r'\b(?:%s)\s*\(' % '|'.join(sorted(re.escape(n) for n in names)), '(', e)
    return bool(_PLUMB.search(e))
VTABLE_HELPERS = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_cdecl', 'cow_stdcall',
                  'cow_fastcall', 'cow_call_regs',
                  # pass 50: the jmp. Pass 49 left it out on purpose (a tail call is a `return`, not an
                  # expression, and a misplaced return is not C); the statement tests below are the ones
                  # the installed-callee path at nativeize.py:3413 already makes, so the two tail paths
                  # cannot drift apart.
                  'cow_tailcall')
# find_call_sites owns a constant target; the two finders must never both take one call
_CONST_TARGET = re.compile(r'^(?:\(\s*\)\s*)?COW_IMG\(\s*0x[0-9a-fA-F]+u?\s*\)$')


def _balanced_enough(e):
    return (e or '').count('(') == (e or '').count(')') and (e or '').count('{') == (e or '').count('}')


# Words that can sit before an identifier without being its type. Without this list `return edi;` would
# read as a declaration of `edi` and a call would be written through a name nothing typed.
_NOT_A_TYPE = frozenset((
    'return', 'case', 'else', 'if', 'while', 'do', 'for', 'goto', 'break', 'continue', 'and', 'or',
    'not', 'sizeof', 'default', 'in', 'is', 'new', 'delete', 'using', 'typedef', 'extern', 'static',
    'inline', 'register', 'volatile', 'const', 'unsigned', 'signed', 'struct', 'enum', 'union'))


def _declares_name(text, nm):
    """Does this body DECLARE nm - a local, a parameter, or a register the generator keeps as a variable?

    The declaration is the evidence that the value exists in C at that point. A name that appears with no
    declaration anywhere would be somebody else's identifier, and calling through it is a guess - so this
    asks for a TYPE token adjacent to the name (`uint32_t eax = ...`, `CowU32 target = ...`, and
    `uint32_t t1,` in a parameter list). The type is matched as any identifier, not from a fixed list,
    because the tree's own typedef spellings change as passes rewrite them; what makes it a declaration is
    that the token before the name is not a keyword.
    """
    if not nm or not text:
        return False
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s+\**%s\s*[=,;)]' % re.escape(nm), text):
        if m.group(1) not in _NOT_A_TYPE:
            return True
    # a parameter in a prototype or definition: `(uint32_t arg4, uint32_t *out_eax)`
    for m in re.finditer(r'[(,]\s*([A-Za-z_]\w*)\s*\**%s\s*[,)]' % re.escape(nm), text):
        if m.group(1) not in _NOT_A_TYPE:
            return True
    return False


def vtable_target(expr):
    """The slot offset of a vtable-shaped load, or None. Nested loads (an object, then its vtable) count.

    Every part of the expression must already be native - a target still holding `g->`, `sp0`, `COW_IMG`
    or an `rd32` is a call this pass cannot write in C, and it returns None so the unit keeps the refusal
    it already has instead of shipping a half-rewritten line.
    """
    e = (expr or '').strip()
    if not e.startswith('xi_ld32('):
        return None
    i = e.index('(')
    depth, j = 0, i
    while j < len(e):
        if e[j] == '(':
            depth += 1
        elif e[j] == ')':
            depth -= 1
            if depth == 0:
                break
        j += 1
    if j != len(e) - 1:
        return None                       # trailing text after the load: not the simple slot form
    m = _VTABLE_LOAD.match(e)
    if not m:
        return None
    base, off = m.group('base').strip(), m.group('off')
    if _PLUMB.search(base) or not _balanced_enough(base):
        return None
    n = const_int(off)
    if n is None or n < 0 or n > 0x10000:
        return None                       # a wild offset is a mis-read, not a vtable slot
    return n


def call_through_target(expr, body=None):
    """Which admitted runtime-target form is this, or None. Returns (form, detail).

    A MISSED form is a unit that stays refused - safe. An ADMITTED form writes a call through a value, so
    each form is admitted only on the evidence named above, and never when the expression still carries
    guest plumbing (the line has to compile as native C) or when its parentheses do not balance.
    """
    e = (expr or '').strip()
    if not e or _PLUMB.search(e) or not _balanced_enough(e):
        return None
    if _CONST_TARGET.match(e):
        return None                       # a constant: find_call_sites' to resolve to a callee
    slot = vtable_target(e)
    if slot is not None:
        return 'slot', slot
    m = _GLOBAL_WORD.match(e)
    if m:
        addr = const_int('0x%s' % m.group(1))
        if addr is None or addr <= 0 or addr > 0xFFFFFFFF:
            return None
        return 'global', addr
    if _BARE_NAME.match(e):
        if not _declares_name(body or '', e):
            return None                   # an undeclared name would be somebody else's identifier
        return 'local', e
    return None


def indirect_helper_plan(helper, target, vals, body=None):
    """Split a register-helper call with a runtime target into (arguments to pass, values dropped).

    None means "not the shape this rule was written for", and the caller then refuses exactly as it does
    today. The layouts are the vendor's, read off layout/cow_call.h:
        cow_thiscall (g, T, self, N, a...), cow_fastcall (g, T, ecx, edx, N, a...),
        cow_call_regs (g, T, eax, ecx, edx, who_pops, N, a...), cow_cdecl/cow_stdcall (g, T, N, a...).
    The object of a thiscall travels as the first C parameter because that is how the installed thiscall
    callees in this tree declare it; the register slots a helper filled beyond what the site pushed cannot
    travel and are returned as dropped so the caller can say so out loud.
    """
    if helper not in VTABLE_HELPERS:
        return None
    if call_through_target(target, body) is None:
        return None
    vals = [v.strip() for v in (vals or [])]
    if helper in ('cow_thiscall', 'cow_thiscall_cdecl'):
        if len(vals) < 2:
            return None
        args, count_txt, explicit = [vals[0]], vals[1], vals[2:]
        dropped = []
    elif helper in ('cow_cdecl', 'cow_stdcall'):
        if len(vals) < 1:
            return None
        args, count_txt, explicit = [], vals[0], vals[1:]
        dropped = []
    elif helper == 'cow_fastcall':
        if len(vals) < 3:
            return None
        args, count_txt, explicit = vals[:2], vals[2], vals[3:]
        dropped = []
    elif helper == 'cow_call_regs':
        if len(vals) < 5:
            return None
        args, count_txt, explicit = vals[:3], vals[4], vals[5:]
        dropped = [vals[3]]                     # who_pops: a C call cannot honour a foreign cleanup
    elif helper == 'cow_tailcall':
        # (g, target, eax, ecx, edx): three register VALUES and no argument count, because a jmp pushes
        # nothing - the census shows every one of the 713 rows carrying exactly three (build/price_tailcall_50.py),
        # so asking for three is the vendor's own layout and not a guess of mine.
        if len(vals) != 3:
            return None
        if any(_PLUMB.search(v) or not _balanced_enough(v) for v in vals):
            return None
        return list(vals), []                   # all three travel as C parameters; nothing is invented
    else:
        return None
    n = const_int(re.sub(r'u$', '', count_txt.strip()))
    if n is None or n != len(explicit):
        return None                             # the site's own count disagrees: mis-read, refuse
    for _a in list(args) + list(explicit) + list(dropped):
        # PASS 116: ask the plumbing test with OUR header's helpers removed. This is the one decline that
        # measured (46 of the 51 rows in the `call target ... not resolvable` class, all of them on a
        # `cow_f2bits(...)` value), so the other _PLUMB uses in this file are left exactly as they were:
        # a wider change than the evidence supports is how a pass starts shipping what it cannot name.
        if carries_plumbing(_a) or not _balanced_enough(_a):
            return None
    return args + explicit, dropped


def find_indirect_call_sites(text):
    """Every register-helper call whose target is a runtime value -> (helper, target, args, span).

    Mirrors find_call_sites (balanced parenthesis scan, the 'g' first-argument test) and keeps the two
    sets disjoint: that one takes only a COW_IMG constant, this one takes only a form
    call_through_target admits and refuses the constant. A target that is neither is left by both, which
    is the honest state - it keeps the refusal it has.
    """
    for helper in VTABLE_HELPERS:
        for m in re.finditer(r'\b%s\s*\(' % helper, text or ''):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(text):
                if text[j] == '(':
                    depth += 1
                elif text[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(text):
                continue
            args = split_args(text[i + 1:j])
            if not args or args[0].strip() != 'g':
                continue
            tgt = args[1].strip()
            if call_through_target(tgt, text) is None:
                continue
            yield helper, tgt, [a.strip() for a in args[2:]], m.start(), j + 1



def tgt_of(expr):
    """The address a runtime-target call goes through, for a hazard sentence, or 0 when it is not a word.

    A global-word target names an address (`XI_GLOBAL(uint32_t, 0x1032922cu)`), which is worth printing;
    a vtable slot or a variable does not name one, and the hazard then says 0x0 rather than inventing a
    number that looks like it came from somewhere.
    """
    m = re.match(r'^\(*\s*XI_GLOBAL\(\s*uint32_t\s*,\s*0x([0-9a-fA-F]+)u?\s*\)*\s*$',
                 (expr or '').strip())
    return int(m.group(1), 16) if m else 0



def compound_frame_updates(text, ff_val):
    """Rewrite a COMPOUND assignment to a frame slot into a load-modify-store. Returns (text, count).

    `(uint32_t)(uintptr_t)(pnx_sp0 + (12)) -= 4u;` is the machine adjusting one word of this unit\'s frame in
    place. The plain form of that statement is already rendered a few lines below by `_ff` / `_ff_sub` as
    `xi_st32(slot, value)` - the house style for a frame store - but its regex requires `=` immediately after
    the cast, so a `-=` or `+=` falls through and the unit is listed by the guard that follows.

    This is that missing sibling: the same slot shape, the same loader and storer the plain rule already
    uses, and the stored value written as the load of the SAME slot combined with the right-hand side -
    read the word, adjust it, write it back. Only `+` and `-` are admitted, because those are the operators
    this class measured; anything else still reaches the guard, which is what a guard is for.

    Its own function, so its control can switch exactly this decision off and reproduce the pre-pass refusal
    with nothing else in the file perturbed.
    """
    if not text:
        return text or '', 0
    slot = r'(pnx_sp\d+\s*\+\s*\(-?\d+\))'
    pat = re.compile(r'\(uint32_t\)\(uintptr_t\)\(%s\)\s*([-+])=\s*([^;]+);' % slot)

    def _sub(m):
        dst, op, val = m.group(1), m.group(2), m.group(3).strip()
        mv = ff_val.match(val) if ff_val else None
        src = 'xi_ld32(%s)' % mv.group(1) if mv else '(uint32_t)(%s)' % val
        return 'xi_st32(%s, (uint32_t)(xi_ld32(%s) %s %s));' % (dst, dst, op, src)

    return pat.subn(_sub, text)


def bridge_plumbing_params(declared):
    """How many of a callee\'s declared parameters are its OWN x87 plumbing, not the caller\'s to hand.

    fill_reg_tail (nativeize.py:1971) dispatches on the parameter NAME and supplies pnx_st (the unit\'s x87
    scratch slot), pnx_top (its stack top) and pnx_fcw (0u, because its own unit never reads the control word
    outside the declaration) for every callee that declares them, recording each one as a hazard. They sit in
    the callee\'s declared type list while being nothing the call site pushes, which is exactly what the bridge
    arity guard mistook for a parameter with no type in any table.

    The list is the callee\'s own declaration, so a callee that does not name these gains nothing here; and
    these three spellings never start with in_/machine_/out_ and are never the object or the entry selector, so
    counting them cannot double-credit a group the guard already subtracted.
    """
    if not declared:
        return 0
    # SP0VAL RELEASE: pnx_sp0_src is filled by name the same way (fill_reg_tail), never pushed by the site
    return len([p for p in declared if p in ('pnx_st', 'pnx_top', 'pnx_fcw', 'pnx_sp0_src')])


def bridge_surplus_ceiling(hdr):
    """(ceiling, why_not) from a callee's OWN declared parameter names, or (None, reason) to fail closed.

    The ceiling is the number of pushed words the callee could possibly read. Register slots (in_/machine_/
    out_) and the block-entry selector are not stack words and do not raise it. A parameter spelled `arg_0xN`
    is this generator\'s own name for a callee stack argument, resolved by the argument filler to
    pushed[N/4 - 1], so it raises the ceiling to N/4. A plain positional name consumes the next word, so they
    raise it in order. A declaration that MIXES the two spellings does not determine which pushed word each
    parameter reads - that case returns (None, reason) and the row keeps its refusal.
    """
    if hdr is None:
        return None, 'no header, so nothing says what the callee declares'
    positions = []
    n_plain = 0
    for p in hdr:
        if p.startswith(('in_', 'machine_', 'out_')) or p in ('pnx_entry', 'pnx_sp0_src'):
            continue
        if p == 'self':
            positions.append(1)                # the object is handed as a parameter, one word of the list
            continue
        m = re.fullmatch(r'arg_0x([0-9a-fA-F]+)', p)
        if m:
            off = int(m.group(1), 16)
            if off < 4 or off % 4:
                return None, '%s is not a stack word position' % p
            positions.append(off // 4)
        else:
            n_plain += 1
    if n_plain and positions and not BRIDGE_MIXED_CEIL:
        return None, ('mixes %d plain parameter(s) with %s, so which pushed word each parameter reads is not '
                      'determined by the declaration'
                      % (n_plain, ', '.join(sorted({'arg_0x%x' % (4 * k) for k in positions}))))
    # PASS 142: the mixed case answers with the smallest ceiling the declaration allows. A plain positional
    # parameter can reach at most word n_plain (they consume the list in order) and an arg_0xN reads the
    # absolute word off/4, so the highest word the callee could possibly read is the larger of the two - and a
    # surplus beyond THAT still proves the site was mis-read, which is the whole purpose of this number.
    # Anything genuinely undetermined (a non-word offset) has already returned None above.
    return max(positions + ([n_plain] if n_plain else [0]) or [0]), ''


# pass 52: the helpers whose argument list is positional and left-to-right in C source order, which is
# what makes "keep the leading declared values" a reading of the callee rather than a trim. Read off
# vendor layout/cow_call.h ("the LAST one pushed in the assembly is the FIRST argument here").
OVERSUPPLY_HELPERS = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_cdecl', 'cow_stdcall',
                      'cow_fastcall', 'cow_call_regs')
OVERSUPPLY_MAX = 8                # a bigger disagreement is a mis-read of the site, not a callee ignoring words
# PASS 143: a unit that reached src/native is NATIVE, so the only channels by which a value can be in a machine
# register when the callee returns are an out_<reg> parameter (the shim marshals it) or the return value. A
# bare `eax = ...` is a plain local. The never-writes proof used to treat that as a write; it may now ignore it,
# but ONLY for a unit with no remaining channel at all (see _MACHINE_CHANNEL143). PNX_TAIL_LOCAL_WRITES=0
# restores the old refusal for the control.
TAIL_LOCAL_WRITES = (os.environ.get('PNX_TAIL_LOCAL_WRITES') or '1') != '0'
# what would still let a callee touch the machine: the guest model itself, or a guest accessor we have not
# rewritten away. If any of this survives in the unit's text, the local-assignment leniency is off.
_MACHINE_CHANNEL143 = re.compile(r'\bg\s*->|\bGuest\s*\*|\brd(?:8|16|32|64|rdf32|rdf64)\s*\('
                                 r'|\bwr(?:8|16|32|rdf32|rfrf64)\s*\(|COW_IMG|\bsp0\b|\bcow_call_')
# PASS 142: bridge_surplus_ceiling used to refuse a callee whose header mixes plain positional parameters with
# `arg_0xN` stack words. The ceiling only asks the HIGHEST word the callee could read, and the two spellings
# answer that independently (a plain parameter consumes the next word in order, an arg_0xN reads the absolute
# pushed[N/4-1]), so max() is the smallest ceiling consistent with the declaration. PNX_BRIDGE_MIXED_CEIL=0
# restores the refusal for the control.
BRIDGE_MIXED_CEIL = (os.environ.get('PNX_BRIDGE_MIXED_CEIL') or '1') != '0'
# PASS 141: the over-supply guard compares the callee's OWN header with the registry counter `declared`. For a
# block-entry target `declared` counts the harness entry parameter (`entry_arg`), while the header side used to
# filter `pnx_entry` out - two vocabularies, off by exactly that one parameter, so every bridge to a
# block-entry callee was refused for bookkeeping rather than a mis-read. Count it on both sides; the row is
# still refused when the header genuinely disagrees. PNX_BRIDGE_ENTRY_ALIGN=0 restores the old filter.
BRIDGE_ENTRY_ALIGN = (os.environ.get('PNX_BRIDGE_ENTRY_ALIGN') or '1') != '0'


def oversupply_split(helper, declared, supplied):
    """(keep, drop) when the call site carries MORE values than the callee declares, else None.

    None means leave the row to the refusal it already has: the under-supply direction needs values from
    somewhere and is not this rule's to invent, a helper outside the positional family has no left-to-right
    list to read, and a huge surplus says the site was mis-parsed.
    """
    if helper not in OVERSUPPLY_HELPERS:
        return None
    n = const_int(declared) if isinstance(declared, str) else declared
    if n is None or n < 0 or supplied is None:
        return None
    if len(supplied) <= n:
        return None                          # equal or under: the existing code decides those
    if len(supplied) - n > OVERSUPPLY_MAX:
        return None
    return list(supplied[:n]), list(supplied[n:])



_INT_DECL_RE = re.compile(r'\b(?:u?int(?:8|16|32|64)_t|unsigned(?:\s+int)?|size_t|uint_least32_t)\s+'
                          r'([A-Za-z_]\w*)\s*[=,;)]')


def assign_cross(out, ptr_names):
    """Cross `int_local = declared_pointer;` through uintptr_t. Right side EXACTLY one name.

    Deliberately the narrowest thing that covers the four recorded instances. The left side must be
    something this text declares as an integer (a local with a type spelling, or a register the register
    pass keeps as a variable), and the right side must be a single identifier that the text declares as a
    pointer - so a call, a member read, an arithmetic expression or an existing cast all stay exactly as
    another rule left them.
    """
    if not out or not ptr_names:
        return out, 0
    names = {n for n in ptr_names if n and re.match(r'^[A-Za-z_]\w*$', n)}
    if not names:
        return out, 0
    ints = set(_INT_DECL_RE.findall(out))
    for reg in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
        if re.search(r'\b(?:u?int(?:32|64)_t|unsigned)\s+%s\b' % reg, out):
            ints.add(reg)
    if not ints:
        return out, 0
    n = 0

    def _sub(m):
        nonlocal n
        lhs, rhs = m.group(1), m.group(2)
        if lhs not in ints or rhs not in names:
            return m.group(0)
        if '(uintptr_t)' in m.group(0):
            return m.group(0)
        n += 1
        return '%s = (uint32_t)(uintptr_t)(%s);' % (lhs, rhs)

    out = re.sub(r'(?<![\w.\]])([A-Za-z_]\w*)\s*=\s*([A-Za-z_]\w*)\s*;', _sub, out)
    return out, n


def assign_cross_init(out, ptr_names):
    """pass 74: cross `int_local = pointer_name [+-] constant;` DECLARED as an int.

    pass 53's assign_cross takes the assignment form with a right side of EXACTLY one name. This takes the
    declaration form, where the statement's own integer type spelling is the evidence for the left side, and
    one name optionally plus or minus one constant on the right. The lift writes these itself: an address
    held in a 32-bit register, `uint32_t A = self + 0xaa0u;`, which stops being an int once `self` is typed
    as a struct pointer.

    The crossing goes on the BASE, in the spelling the name-wrapping pass above already recognises
    (`(uint32_t)(uintptr_t)(self)`), so it is not wrapped a second time downstream and the use site
    (`XI_PTR(...)`, `xi_ld32`) still reads a uint32_t.
    """
    if not out or not ptr_names:
        return out, 0
    names = {n for n in ptr_names if n and re.match(r'^[A-Za-z_]\w*$', n)}
    if not names:
        return out, 0
    n = 0

    def _sub(m):
        nonlocal n
        typ, lhs, base, off = m.group(1), m.group(2), m.group(3), m.group(4) or ''
        if lhs not in names and base in names and '(uintptr_t)' not in m.group(0):
            n += 1
            return '%s %s = (uint32_t)(uintptr_t)(%s)%s;' % (typ, lhs, base, off)
        return m.group(0)

    out = re.sub(r'\b((?:const\s+)?(?:u?int(?:8|16|32|64)_t|unsigned(?:\s+int)?|size_t))\s+'
                 r'([A-Za-z_]\w*)\s*=\s*([A-Za-z_]\w*)(\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?\s*;',
                 _sub, out)
    return out, n


def callee_params(header_name, fname):
    """The declared parameter names of a generated unit, read from the header we wrote for it.

    The registry records how many inputs and outputs a unit has; the header says WHAT they are
    called, and the names are the evidence (in_/machine_/out_ are this generator's own spellings).
    """
    p = _header_path_225(header_name or '')
    if not p or not os.path.exists(p):
        return None
    try:
        t = open(p, encoding='utf-8', errors='replace').read()
    except OSError:
        return None
    m = re.search(r'\b%s\s*\((.*?)\)\s*;' % re.escape(fname or ''), t, re.S)
    if not m:
        return None
    out = []
    for x in split_args(m.group(1)):
        x = x.strip()
        if not x:
            continue
        out.append(x.split()[-1].lstrip('*'))
    return out


_ADAPTER_SRC = {}


def callee_param_sources(entry_key):
    """Where each value a callee declares actually comes from, read from ITS OWN vendor adapter.

    The registry says HOW MANY inputs a unit has; the callee's own text says what each one IS:

        const uint32_t param = rd32(sp0 + 4u);   <- a word the caller PUSHED (not an object)
        CowU32 param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));
        const uint32_t arg1 = rd32(g->esp + 0x4u);    <- the same thing in a RISE unit
        uint32_t eax = g->ecx;                   <- a register the caller left there

    That distinction is what the callers arity comparison is missing: a thiscall always carries an object in
    ecx, and whether that value is an ARGUMENT of the callee is a fact about the callee, not about the call
    site. A CONVEYOR unit assigns its parameters in the adapter and a RISE unit inside cow_fn, so the window
    is the whole unit - and only the callees own declared parameter names are ever looked up in it, so an
    unrelated local cannot invent evidence. Returns {name: rhs}; a name that is not found makes the caller
    DECLINE to adjust anything, so missing evidence never ships a call.
    """
    if entry_key in _ADAPTER_SRC:
        return _ADAPTER_SRC[entry_key]
    out = {}
    txt = ''
    for _k in (entry_key, entry_key.lstrip('0') or '0'):
        try:
            with open(os.path.join(LIFTED, 'cow_%s.c' % _k), encoding='utf-8',
                      errors='replace') as _fh:
                txt = _fh.read()
            if txt:
                break
        except OSError:
            continue
    if not txt:
        _ADAPTER_SRC[entry_key] = {}
        return out
    span = txt
    for am in re.finditer(r'(?m)^\s*(?:const\s+)?[A-Za-z_][\w \t]*?\s+(\w+)\s*=\s*([^;]+);', span):
        name, rhs = am.group(1), am.group(2).strip()
        if name not in out and (re.search(r'\bsp0\b|\besp\b', rhs) or re.search(r'\bg\s*->', rhs)):
            out[name] = rhs
    _ADAPTER_SRC[entry_key] = out
    return out


def _sourced_from_stack(rhs):
    """Does this callees own assignment read the value from the callers stack frame?"""
    return bool(re.search(r'\bsp0\b|\b(esp|ss)\b', rhs or '')) and 'ecx' not in (rhs or '')


_ECX_SEEN = {}


def callee_reads_ecx(entry_key):
    """Does the callee touch the ecx register anywhere in its OWN unit?

    The drop branch asks this before it removes the value the thiscall helper put in ecx. A callee that names
    g->ecx at all needs that register, and if its generated header has no slot for it (no in_ecx / machine_ecx
    and no positional parameter sourced from ecx) then dropping the object is not a marshalling detail, it is
    taking the object away from the callee. A unit that cannot be read returns True, because the safe answer to
    a callee nobody could ask is 'it might want the object'.
    """
    if entry_key in _ECX_SEEN:
        return _ECX_SEEN[entry_key]
    txt = ''
    for _k in (entry_key, entry_key.lstrip('0') or '0'):
        try:
            with open(os.path.join(LIFTED, 'cow_%s.c' % _k), encoding='utf-8',
                      errors='replace') as _fh:
                txt = _fh.read()
            if txt:
                break
        except OSError:
            continue
    if not txt:
        _ECX_SEEN[entry_key] = True
        return True
    hit = bool(re.search(r'g\s*->\s*ecx', txt))
    _ECX_SEEN[entry_key] = hit
    return hit


def header_arity_fix(helper, ent, supplied, declared, tgt=None):
    """Reconcile the registry count, the callees header, and what the call site writes.

    Returns (declared, hazard, selector_present, drop_leading). Nothing here is a guess: each branch reads
    the callees OWN header for the parameter list and the callees OWN adapter for where those parameters
    come from, and every one of them declines to change anything when that evidence is missing.
    """
    if supplied is None or not ent or not tgt:
        return declared, None, False, False
    prm = callee_params(ent.get('header'), ent.get('name'))
    if not prm:
        return declared, None, False, False
    positional = [p for p in prm if p not in ('pnx_entry', 'pnx_sp0_src')
                  and not p.startswith('in_') and not p.startswith('out_')
                  and not p.startswith('machine_')]
    if helper.startswith('cow_thiscall') and not ent.get('self') and len(supplied) == declared + 1:
        src = callee_param_sources('%08x' % tgt)
        # The DROP is allowed only if the callee cannot miss the register: build/ecx_audit_32.py found four
        # callees that read g->ecx with no parameter able to carry it, so an unmet ecx want declines the drop.
        # It does NOT decline the COUNT branch below - there the object has a declared home (the parameter is
        # assigned from ecx), which is exactly the case the audit found clean.
        _ecx_slot = any(p in ('in_ecx', 'machine_ecx') for p in prm)
        _wants_ecx = callee_reads_ecx('%08x' % tgt) and not _ecx_slot
        if src:
            from_ecx = [p for p in positional if re.search(r'\becx\b', src.get(p) or '')]
            unknown = [p for p in positional if p not in src]
            if (not from_ecx and not unknown and not _wants_ecx
                    and len(supplied) - 1 == len(positional)
                    and all(_sourced_from_stack(src.get(p)) for p in positional)):
                # Every parameter this callee declares is a word the caller PUSHED, and none of them is the
                # register the helper puts the object in. So the extra value is the helper's own artifact:
                # cow_thiscall always carries an object, this callee never asked for one. Drop it, and say
                # so - the judge decides whether the guest really ignored ecx.
                return declared, (
                    '0x%x: %s carries an object in ecx, but every parameter 0x%x declares is read from the '
                    'callers stack in its own text (%s) and none of them names ecx, so that object is not '
                    'an argument of this callee and the native call does not pass it; if the callee declares '
                    'in_ecx, conv_args still gives it this value'
                    % (tgt, helper, tgt, ', '.join('%s=%s' % (p, src[p]) for p in positional)[:200])), \
                    False, True
            if positional and from_ecx == positional[:1] \
                    and all(_sourced_from_stack(src.get(p)) for p in positional[1:]):
                # This callee DOES take its first parameter from ecx: that value is the object, and counting
                # it is how a thiscall lowers to a C call (the pass-20 decision). Only accepted when the
                # header has a slot for every value that will travel positionally.
                if len(supplied) <= len(prm):
                    return declared + 1, (
                        '0x%x: %s carries the object in ecx and the callee declares %s from ecx in its own '
                        'text (%s), so that value IS its first parameter; the registry counts it as '
                        'self=false and the arity comparison would otherwise reject the call site for '
                        'supplying it' % (tgt, helper, positional[0], src[positional[0]])), False, False
    if ent.get('block_entries') and prm and prm[0] == 'pnx_entry' and len(supplied) == declared + 1 \
            and len(supplied) <= len(prm):
        # The call site already named the selector. conv_args prepends 0u for a block-entry callee because
        # the registry counts its inputs without it - doing that HERE too would shift every value one
        # parameter left of where it belongs, the bug that prepending exists to prevent. So: count it, and
        # tell conv_args not to add a second one.
        return declared + 1, (
            '0x%x: the call site already supplies the block-entry selector (%s), so it is counted rather '
            'than prepended - adding 0u as well would move every argument one parameter left of its own'
            % (tgt, prm[0])), True, False
    return declared, None, False, False


def _comment_spans166(text):
    """(start, end) of every // and /* */ comment in `text`, stepping over string literals.

    PASS 166. The companion `_strip_c_and_strings` blanks comments AND strings and is right for balance
    checks; the machine-write rule needs the comments ONLY, because a real write may contain a string
    and blanking it would make the guard condemn a write the rewrite has stopped converting. Strings are
    skipped (not blanked) here so a `//` inside a string cannot start a comment, and a quote inside a
    comment cannot start a string.
    """
    spans = []
    i, n = 0, len(text)
    while i < n:
        c = text[i]
        if c == '"' or c == "'":
            q = c
            i += 1
            while i < n:
                if text[i] == '\\':
                    i += 2
                    continue
                if text[i] == q:
                    i += 1
                    break
                i += 1
            continue
        if c == '/' and i + 1 < n and text[i + 1] == '/':
            j = text.find(chr(10), i)
            j = n if j < 0 else j
            spans.append((i, j))
            i = j
            continue
        if c == '/' and i + 1 < n and text[i + 1] == '*':
            j = text.find('*/', i + 2)
            j = n if j < 0 else j + 2
            spans.append((i, j))
            i = j
            continue
        i += 1
    return spans


def _blank_comments166(text, spans=None):
    """`text` with every comment character replaced by a SPACE - same length, so offsets still address
    the original (the trick _strip_c_and_strings uses and the reason the machine-write rule can compare
    the two)."""
    spans = _comment_spans166(text) if spans is None else spans
    if not spans:
        return text
    out = list(text)
    for a, b in spans:
        for k in range(a, min(b, len(out))):
            if out[k] != chr(10):
                out[k] = ' '
    return ''.join(out)


def _strip_c_and_strings(text):
    """The body with comments and string/char literals blanked, for balance checks only.

    A vendor lift is covered in comments that quote the guest disassembly, and this generator writes more of
    its own. Those may contain any parenthesis at all, so a balance test that counts them refuses good units
    for reasons that are not defects. The scanner tracks the string/comment state, so a `/*` inside a string
    literal and a quote inside a comment both stay inside the region that owns them. If the scanner itself is
    wrong it can only refuse too much, and every refusal names the unit, so an over-eager guard is visible
    rather than silent.
    """
    out = []
    i = 0
    n = len(text)
    while i < n:
        c = text[i]
        nxt = text[i + 1] if i + 1 < n else ''
        if c == '/' and nxt == '*':
            j = text.find('*/', i + 2)
            j = n if j < 0 else j + 2
            out.append(' ' * (j - i))
            i = j
        elif c == '/' and nxt == '/':
            j = text.find('\n', i)
            j = n if j < 0 else j
            out.append(' ' * (j - i))
            i = j
        elif c == '"' or c == "'":
            q = c
            j = i + 1
            while j < n:
                if text[j] == '\\':
                    j += 2
                    continue
                if text[j] == q:
                    j += 1
                    break
                j += 1
            out.append(' ' * (j - i))
            i = j
        else:
            out.append(c)
            i += 1
    return ''.join(out)


def callee_param_types(header_name, fname):
    """The declared parameter types of a generated unit, from the header we wrote for it.

    The registry keeps arg_types, but it records what the BODY showed us; a call that also fills a
    register tail passes more arguments than that list, and appending those raw is how a pointer
    reached a uint32_t parameter. The header is the callee's own declaration, so it wins.
    """
    p = _header_path_225(header_name or '')
    if not p or not os.path.exists(p):
        return None
    try:
        t = open(p, encoding='utf-8', errors='replace').read()
    except OSError:
        return None
    m = re.search(r'\b%s\s*\((.*?)\)\s*;' % re.escape(fname or ''), t, re.S)
    if not m:
        return None
    out = []
    for x in split_args(m.group(1)):
        x = ' '.join(x.split())
        if not x:
            continue
        nm = x.split()[-1].lstrip('*')
        ty = x[:len(x) - len(nm)].strip() or 'uint32_t'
        out.append(ty)
    return out


def callee_never_writes_reg(callee, entry, reg):
    """PASS 88: does the callee's OWN generated unit provably leave this machine register alone?

    A tail call is a jmp: the callee inherited our registers and returned for us, so a register it never
    writes still holds the value this unit had at entry - which is what the shim already seeds (the
    pass-61 hazard says so at nativeize.py:4236). The claim to prove is therefore narrow: the callee does
    not write it. Evidence is the callee's own text, the same source callee_param_proved_unused uses:
      - it declares no out_<reg> parameter (that is how this generator spells 'the callee writes it'), and
      - its body never assigns a variable named <reg>, with comments and line-comments blanked.
    FAIL CLOSED: no header, no unit file, unreadable file -> not proved -> the row keeps refusing. A
    register that is merely not mentioned in a stale registry entry is not evidence of innocence.
    """
    if not callee or not entry or not reg:
        return False
    if 'out_%s' % reg in (callee_params(callee.get('header'), callee.get('name')) or []):
        return False                              # it says so; the pass-61 path owns this register
    nm = callee.get('name') or ''
    p = _header_path_225(callee.get('header') or '')
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NATIVE)
    src = None
    for d in dirs:
        if not d or not os.path.isdir(d):
            continue
        for f in os.listdir(d):
            if f.endswith('_%s.c' % entry) and (not nm or f.startswith(nm)):
                src = os.path.join(d, f)
                break
        if src:
            break
    if not src:
        return False
    try:
        t = open(src, encoding='utf-8', errors='replace').read()
    except OSError:
        return False
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    if re.search(r'\bout_%s\b' % re.escape(reg), t):
        return False
    # an assignment to the register by its own name is a write (also catches += and friends).
    # NOTE: built by CONCATENATION, not %-formatting - the class below contains a literal %, which
    # %-formatting reads as a broken conversion and raises 'not enough arguments for format string'
    # at every transpile (that is what this line cost a full measure run to catch).
    if re.search(r'(?<![\w.])' + re.escape(reg) + r'\s*(?:[-+*/%|&^]?|<<|>>)=', t):
        # PASS 143: a write to a VARIABLE named <reg> is only a write to the REGISTER if the unit has a
        # channel from that variable to the machine. In a native unit it does not: the classifier has already
        # removed Guest*, g->, rd/wr, COW_IMG and sp0, this generator spells a machine-register output as an
        # out_<reg> parameter (checked just above), and the return value is answered by the tail path from the
        # registry's `ret`. So an assignment is a local, and the register keeps the value the shim seeded at
        # entry - the same fact this function states when the name never appears at all. Fail closed: if ANY
        # guest channel survives in the text, this leniency is off and the row keeps refusing.
        if TAIL_LOCAL_WRITES and not _MACHINE_CHANNEL143.search(t):
            return True
        return False
    return True


def callee_param_proved_unused(callee, entry, name):
    """Does the callee's OWN generated unit never read this parameter after declaring it?

    Used for one thing: a value that comes INTO the callee (the FPU control word). If the text we
    wrote for that callee mentions the name nowhere except its declaration and the shim that calls it,
    the value cannot reach a branch, a store or a return, and supplying a constant is not a guess. If
    it does read it - Mat4_PreMultiply uses pnx_fcw 28 times - we have no x87 state here and the call
    keeps refusing, which is the honest answer until the x87 decision is made.

    The unit file is named `<name>_<entry>.c` (the entry is in the file name, not in the registry
    value), so it is found by that suffix - looking for `<name>.c` found nothing and made every callee
    look like it read the parameter.
    """
    if not callee or not entry:
        return False
    nm = callee.get('name') or ''
    p = _header_path_225(callee.get('header') or '')
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NATIVE)
    src = None
    for d in dirs:
        if not d or not os.path.isdir(d):
            continue
        for f in os.listdir(d):
            if f.endswith('_%s.c' % entry) and (not nm or f.startswith(nm)):
                src = os.path.join(d, f)
                break
        if src:
            break
    if not src:
        return False
    try:
        t = open(src, encoding='utf-8', errors='replace').read()
    except OSError:
        return False
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    hits = [m.start() for m in re.finditer(r'(?<![\w.])%s\b' % re.escape(name), t)]
    if not hits:
        return False
    # the prototype and the shim call are where a declaration legitimately mentions the name; a read
    # is a use somewhere else in the file
    other = [h for h in hits
             if not re.search(r'[\w\s\*%s]*\b%s\b\s*(?:,|\))' % (re.escape(name), re.escape(name)),
                              t[max(0, h - 120):h + 120])]
    return not other


def callee_param_written_first(callee, entry, name):
    """PASS 91: does the callee's OWN generated unit assign this parameter before it reads it?

    The claim needed by the arity rule is narrower than "the callee ignores it": a callee that overwrites
    a parameter before the first read also makes the value the call passes unreachable, which is the only
    thing a typed zero has to be safe against. Evidence is the callee's installed unit - the same source
    callee_param_proved_unused uses, and for the same reason: it is the text this toolchain wrote from the
    callee's own semantics, so what it does with a name is a fact, not an assumption.

    Only the BODY is scanned (the definition line is cut at its opening brace), so the parameter
    declaration does not count as a use. FAIL CLOSED: no header, no unit file, no parseable definition,
    or any mention that is not an assignment before the first assignment - including `&name`, which would
    let somebody else read it - and the caller keeps refusing.
    """
    if not callee or not entry or not name:
        return False
    nm = callee.get('name') or ''
    p = _header_path_225(callee.get('header') or '')
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NATIVE)
    src = None
    for d in dirs:
        if not d or not os.path.isdir(d):
            continue
        for f in os.listdir(d):
            if f.endswith('_%s.c' % entry) and (not nm or f.startswith(nm)):
                src = os.path.join(d, f)
                break
        if src:
            break
    if not src:
        return False                                       # cannot see it, cannot claim it
    try:
        t = open(src, encoding='utf-8', errors='replace').read()
    except OSError:
        return False
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    m = re.search(r'(?m)^[\w \t\*]*\b%s\s*\([^)]*\)\s*\{' % re.escape(nm), t)
    if not m:
        return False                                       # cannot tell declaration from use
    body = t[m.end():]
    first_write = None
    first_read = None
    for hit in re.finditer(r'(?<![\w.])%s\b' % re.escape(name), body):
        after = body[hit.end():hit.end() + 8].lstrip()
        if re.match(r'(?:=|\+=|-=|\*=|/=|&=|\|=|\^=|<<=|>>=|\+\+|--)(?!=)', after):
            first_write = hit.start()
            break                                      # where it is first written is all we need
        if first_read is None:
            first_read = hit.start()
    if first_write is None:
        return False                                   # never assigned: the call owns its value
    return first_read is None or first_write < first_read


_SAVED92 = {}


def callee_param_is_register_snapshot(callee_entry, pn):
    """Does the callees OWN statement say this parameter IS a machine register at its entry?

    PASS 170. Returns a match whose group(1) is the register, or None. This is deliberately the ONLY judge of
    the question - the rule calls it and the control calls it - so a name can never be admitted by a pattern
    somewhere else that the test did not exercise.

    What makes it evidence and not a guess:
      * the name is NOT trusted. Nothing about `eax_in`, `old_esi`, `edx_after_call` or `r` is matched; the
        callee's lifted text must state `const uint32_t <pn> = g-><reg>;` and that right-hand side must be
        EXACTLY a bare machine read of one of the seven GPRs. A compound expression, a load, a frame read
        (`rd32(g->esp + 0x4u)`) or a float register all return None, and the row keeps refusing.
      * `callee_param_sources` looks names up only among the callees OWN declared parameters, so an unrelated
        local cannot invent the statement.
      * names already owned by an earlier spelling (`self`, the seven bare registers, and the in_/machine_/
        saved_/callee_/entry_ prefixes) return None: those branches run first and this rule must not steal a
        route that is already decided - `self` in particular has a statement of `g->ecx`, and the OBJECT
        branch is what owes it, not the register-slot branch.
    """
    if not callee_entry or not pn or not re.fullmatch(r'[A-Za-z_]\w*', pn):
        return None
    if pn == 'self' or pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
        return None
    if pn.startswith(('in_', 'machine_', 'saved_', 'callee_', 'entry_')):
        return None
    try:
        rhs = (callee_param_sources(callee_entry) or {}).get(pn) or ''
    except Exception:                                            # noqa: BLE001
        return None
    return re.fullmatch(r'g->(eax|ecx|edx|ebx|esi|edi|ebp)', rhs.strip())


_OBJECT171 = {}
_OBJ171_REG = r'(eax|ecx|edx|ebx|esi|edi|ebp)'
_OBJ171_SIG = re.compile(r'\b(?:uint32_t|CowU32|void|int|unsigned)\s+cow_(?:fn|lift)_\w+\s*\(([^)]*)\)')


def _obj171_plain_value(v):
    '''Can this pass NAME the host type of that emitted value?

    PASS 171. True only for a plain identifier or an integer literal - the two spellings whose type is settled
    by the declaration that produced them (a machine input registered by pass 57A is `uint32_t`, and a literal
    is an integer). Anything with an operator, a call or a subscript is left False, because this file cannot
    ask what it evaluates to: the helper that does (`_is_ptr_expr`) lives INSIDE the stations giant `def`, and
    reachability is part of a rule, not a detail. A value that is already a boundary macro is recognised
    separately by the caller, which is what keeps the guest base from being added twice.
    '''
    v = (v or '').strip()
    return bool(re.fullmatch(r'[A-Za-z_]\w*', v)
                or re.fullmatch(r'(?:0[xX][0-9a-fA-F]+|\d+)u?', v))


def callee_object_is_register_snapshot(callee_entry):
    '''Does the callees OWN text say its object is a machine register at its entry?

    PASS 171. Returns (register, why) or (None, why). Deliberately the ONLY judge of the question - the rule
    calls it and the control calls it - so an object can never be admitted by a pattern the test did not ask.

    What makes it evidence and not a guess:
      * the NAME is not what is believed. `self` is the spelling this generator and its neighbours use; what
        is believed is the callees own statement, and it must be EXACTLY `g-><reg>` for one of the seven GPRs.
        A compound expression, a load, an unaligned frame read or an x87 register returns None and the row
        keeps refusing.
      * BOTH shapes the vendor tree uses are asked, because the two lane conventions say it differently: a
        RISE unit assigns the object inside cow_fn (`const uint32_t self = g->ecx;`, read through
        callee_param_sources, which looks names up only among the callees OWN declared parameters) and a
        CONVEYOR unit leaves it to the adapter (`cow_fn_101c68e0(g, g->ecx)`), where the argument is taken at
        the position the signature declares for the object - so an unrelated local cannot invent it.
      * it is a claim about the callee, which is the only thing that can answer it. Whether the CALLER can
        supply that register is a separate question, answered by the pass-57A hook that calls it.
    '''
    if not callee_entry or not re.fullmatch(r'[0-9a-f]{8}', callee_entry):
        return None, 'no callee entry to ask'
    if callee_entry in _OBJECT171:
        return _OBJECT171[callee_entry]
    out = (None, 'the callee says nothing about its object')
    try:
        txt = ''
        for _k in (callee_entry, callee_entry.lstrip('0') or '0'):
            _p = os.path.join(LIFTED, 'cow_%s.c' % _k)
            if os.path.exists(_p):
                txt = open(_p, encoding='utf-8', errors='replace').read()
                if txt:
                    break
        if txt:
            cands = []
            src = callee_param_sources(callee_entry) or {}
            for _nm in ('self', 'this'):
                if src.get(_nm):
                    cands.append(src[_nm].strip())
                    break
            _ms = _OBJ171_SIG.search(txt)
            if _ms:
                _params = [x.strip() for x in _ms.group(1).split(',') if x.strip()]
                _params = [x for x in _params
                           if x != 'Guest* g' and not x.endswith('Guest *g')]
                _idx = None
                for _i, _p2 in enumerate(_params):
                    if re.search(r'\b(?:self|this)\s*(?:\[\d+\])?$', _p2):
                        _idx = _i
                        break
                if _idx is not None:
                    for _call in re.finditer(r'cow_(?:fn|lift)_\w+\s*\(([^;]*)\)\s*;', txt):
                        _args = [a.strip() for a in re.split(r',(?![^()]*\))', _call.group(1)) if a.strip()]
                        if _args and _args[0].strip() in ('g', 'g '):
                            _args = _args[1:]
                        if len(_args) > _idx:
                            cands.append(_args[_idx])
            for _c in cands:
                _mm = re.fullmatch(r'g\s*->\s*%s' % _OBJ171_REG, _c)
                if _mm:
                    out = (_mm.group(1), 'its own unit states the object as g->%s' % _mm.group(1))
                    break
            else:
                if cands:
                    out = (None, 'its own unit binds the object to %s, which is not a bare register'
                           % cands[0][:48])
        else:
            out = (None, 'the callee has no lifted unit to ask')
    except Exception:                                            # noqa: BLE001
        out = (None, 'the callee could not be read')
    _OBJECT171[callee_entry] = out
    return out


def callee_saved_reg_proved(entry, name, reg):
    """PASS 92: does the callee's OWN lifted unit assign `name` from `g->reg`?

    `saved_edx` is the vendor's word for a register save, not this toolchain's, so the name alone is not
    the evidence it is for `in_edx` or `callee_edx`. What is evidence is the lifted unit stating it:

        const uint32_t saved_edx = g->edx;   ...   g->edx = saved_edx;

    which is the callee saying "this value is the caller's edx, and I am handing it back". Read the
    vendor text (read only, never written), require the exact statement for THIS name and THIS register,
    and cache it - the same callee is asked about from many call sites. Fail closed: no lifted unit, no
    such line, unreadable file -> False, and the caller keeps refusing.
    """
    if not entry or not name or not reg:
        return False
    key = (entry, name, reg)
    hit = _SAVED92.get(key)
    if hit is not None:
        return hit
    out = False
    for k in (entry, (entry or '').lstrip('0') or '0'):
        p = os.path.join(LIFTED, 'cow_%s.c' % k)
        if not os.path.exists(p):
            continue
        try:
            t = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            break
        t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
        t = re.sub(r'//[^\n]*', ' ', t)
        out = bool(re.search(r'\b%s\b\s*=\s*g\s*->\s*%s\s*;'
                             % (re.escape(name), re.escape(reg)), t))
        break
    _SAVED92[key] = out
    return out


# PASS 102: the same word, spelled by the entry binding. A Ghidra lift opens with
# `const uint32_t sp0 = g->esp;` and then reads the caller's words through g->esp, so at the callee's entry
# the two names ARE one value. build/price_gesp_102.py measured the live panel: 187 parameter answers are
# written this way against 9 the pass-93 pattern already caught, and 68 rows open on it. Admitted ONLY for a
# callee whose own lifted unit states that binding, so a unit keeping a different sp0 cannot be mistaken for
# the guest stack. Same discipline as pass 93: one aligned 32-bit read, at least 4, no register, no
# computed base.
_SP_READ102 = re.compile(r"rd\d+\(\s*(?:\(uint32_t\)\s*)?\(?\s*g\s*->\s*esp\s*\+\s*"
                         r"(0x[0-9a-fA-F]+|\d+)u?\s*(?:\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*)?\)?\s*\)")
_SP0_BIND102 = re.compile(r"(?:const\s+)?(?:uint32_t|CowU32)\s+sp0\s*=\s*g\s*->\s*esp\s*;")
_GESP_ID = {}


def _sp0_bound_to_esp(entry):
    """Does THIS callee's own lift bind sp0 to g->esp? Read from the lifted unit (vendor stays read only)."""
    if entry in _GESP_ID:
        return _GESP_ID[entry]
    out = False
    try:
        p = os.path.join(LIFTED, 'cow_%s.c' % entry)
        if os.path.exists(p):
            t = re.sub(r'/\*.*?\*/', ' ', open(p, encoding='utf-8', errors='replace').read(), flags=re.S)
            out = bool(_SP0_BIND102.search(t))
    except Exception:                                            # noqa: BLE001
        out = False
    _GESP_ID[entry] = out
    return out


_DECL111 = re.compile(r'^([ 	]*)const unsigned char\s*\*\s*\(uint32_t\)\(uintptr_t\)'
                      r'\s*\(\s*([A-Za-z_]\w*)\s*\)\s*=\s*'
                      r'\s*\(uint32_t\)\(uintptr_t\)\s*\(\s*pnx_sp0\s*\)'
                      r'((?:\s*[-+]\s*\(\s*-?\d+\s*\))*)\s*;$', re.M)


def fix_frame_declarator(native_body):
    """Put a frame POINTER declaration back into the shape the frame-pointer rule uses everywhere else.

    `const unsigned char *(uint32_t)(uintptr_t)(name) = (uint32_t)(uintptr_t)(pnx_sp0) + (-80);` becomes
    `const unsigned char *name = pnx_sp0 + (-80);`. The pattern itself is the proof: it matches only a declared
    frame-buffer pointer whose initializer base is pnx_sp0 with literal displacements (which it sums). Anything
    else - a non-literal offset, a different base, a different type - does not match and is left exactly as it
    was, so the row keeps failing to compile and the producer withdraws and lists it.
    """
    n = len(_DECL111.findall(native_body))
    if not n:
        return native_body, 0, []

    def _sub(m):
        indent, name, offs = m.group(1), m.group(2), m.group(3) or ''
        total = 0
        for sign, val in re.findall(r'([-+])\s*\(\s*(-?\d+)\s*\)', offs):
            v = int(val)
            total += v if sign != '-' else -v
        return '%sconst unsigned char *%s = pnx_sp0 + (%d);' % (indent, name, total)

    out = _DECL111.sub(_sub, native_body)
    hz = ['repaired %d frame declaration(s) where the value rule had wrapped the declarator: the declared type '
          'is the frame buffer pointer, so the name stays bare and the initializer takes the pointer form the '
          'frame-pointer rule uses everywhere else (nativeize.py:3348)' % n]
    return out, n, hz


_FIELDS_CSV = os.path.join(ROOT, 'types', 'fields.csv')
_FIELD_KINDS = {}


def class_field_kinds(cls):
    """{offset int: (kind, points_to)} for one class, read from types/fields.csv.

    That CSV is the evidence table goal step 1 maintains - class, offset, width, kind, points_to, evidence -
    and types/classes.h is GENERATED from it, so asking it directly reads the claim rather than a rendering
    of it. Cached; one file read for the whole run.
    """
    if not cls:
        return {}
    if cls in _FIELD_KINDS:
        return _FIELD_KINDS[cls]
    out = {}
    try:
        import csv as _csv
        with open(_FIELDS_CSV, encoding='utf-8', newline='') as fh:
            for row in _csv.DictReader(fh):
                if (row.get('class') or '') != cls:
                    continue
                off = row.get('offset') or ''
                try:
                    off = int(off, 16) if off.lower().startswith('0x') else int(off)
                except ValueError:
                    continue
                out[off] = ((row.get('kind') or '').strip().lower(),
                            (row.get('points_to') or '').strip())
    except Exception:                                            # noqa: BLE001
        out = {}
    _FIELD_KINDS[cls] = out
    return out


# PASS 184: a call to a jmp thunk is a call to where the thunk jumps. See build/patch_thunk184.py for the
# measurement; both the vendor ledger and the real code bytes must agree before anything is claimed, and every
# unknown returns None so the unit keeps refusing exactly as it did before this rule existed.
_GUEST_IMAGE_184 = None
_LEDGER_184 = None
_THUNK_184 = {}


def _vendor_files_184(rel):
    """Candidate paths for a vendor-generated artefact, our pinned copy first."""
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    vw = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')
    return [os.path.join(root, 'vendor', 'cow_ffxi_disassembly', rel), os.path.join(vw, rel)]


def guest_image_184():
    """Section map of the vendor's UNPACKED image, or None - and None means no thunk is ever claimed."""
    global _GUEST_IMAGE_184
    if _GUEST_IMAGE_184 is not None:
        return _GUEST_IMAGE_184 or None
    path = next((p for p in _vendor_files_184(os.path.join('generated', 'FFXiMain.unpacked.dll'))
                 if os.path.isfile(p)), None)
    if path is None:
        _GUEST_IMAGE_184 = False
        return None
    secs = []
    try:
        with open(path, 'rb') as fh:
            fh.seek(0x3c)
            pe = int.from_bytes(fh.read(4), 'little')
            fh.seek(pe + 4)
            hdr = fh.read(20)
            nsec = int.from_bytes(hdr[2:4], 'little')
            optsz = int.from_bytes(hdr[16:18], 'little')
            opt = pe + 24
            fh.seek(opt)
            magic = int.from_bytes(fh.read(2), 'little')
            fh.seek(opt + (28 if magic == 0x10b else 24))
            image_base = int.from_bytes(fh.read(4), 'little')
            fh.seek(opt + optsz)
            for _ in range(nsec):
                raw = fh.read(40)
                if len(raw) < 40:
                    break
                nm = raw[:8].rstrip(b'\0').decode('latin1')
                if not re.fullmatch(r'[\x20-\x7e]{0,8}', nm):
                    break                       # past the end of the table: the trailing entries are junk
                vsize = int.from_bytes(raw[8:12], 'little')
                va = int.from_bytes(raw[12:16], 'little')
                rawsize = int.from_bytes(raw[16:20], 'little')
                rawptr = int.from_bytes(raw[20:24], 'little')
                if vsize or rawsize:
                    secs.append((nm, image_base + va, max(vsize, rawsize), rawptr))
    except Exception:                                           # noqa: BLE001
        _GUEST_IMAGE_184 = False
        return None
    _GUEST_IMAGE_184 = (path, secs) if secs else False
    return _GUEST_IMAGE_184 or None


def guest_bytes_184(vaddr, n, only_text=False):
    """Read n bytes at a guest virtual address out of the unpacked image, or None."""
    gi = guest_image_184()
    if not gi:
        return None
    (_path, secs) = gi
    for (nm, va, span, rp) in secs:
        if only_text and nm != '.text':
            continue
        if va <= vaddr and vaddr + n <= va + span:
            try:
                with open(_path, 'rb') as fh:
                    fh.seek(rp + (vaddr - va))
                    d = fh.read(n)
            except Exception:                                   # noqa: BLE001
                return None
            return d if len(d) == n else None
    return None


def ledger_row_184(entry8):
    """The vendor ledger row for this entry, or None. The table is read once."""
    global _LEDGER_184
    if _LEDGER_184 is None:
        _LEDGER_184 = {}
        path = next((p for p in _vendor_files_184(os.path.join('ledger', 'functions.csv'))
                     if os.path.isfile(p)), None)
        if path:
            try:
                import csv as _csv
                with open(path, encoding='utf-8', errors='replace', newline='') as fh:
                    for r in _csv.DictReader(fh):
                        e = (r.get('entry') or '').strip().lower().replace('0x', '')
                        if len(e) == 8:
                            _LEDGER_184[e] = r
            except Exception:                                   # noqa: BLE001
                _LEDGER_184 = {}
    return _LEDGER_184.get(entry8)


def thunk_target_184(tgt):
    """The address a PROVEN jmp thunk forwards to, or None when it is not proven to be one."""
    if os.environ.get('PNX_THUNK184', '1') == '0':
        return None
    e = '%08x' % tgt
    if e in _THUNK_184:
        return _THUNK_184[e]
    out = None
    row = ledger_row_184(e)
    if row and (row.get('thunk') or '').strip().lower() == 'true' \
            and (row.get('status') or '').strip().lower() == 'thunk':
        try:
            claimed = int((row.get('size') or '0').strip())
        except ValueError:
            claimed = 0
        if claimed == 5:                        # the ledger's own byte count for a bare rel32 jmp
            b = guest_bytes_184(tgt, 5)
            if b and b[0] == 0xE9:
                rel = int.from_bytes(b[1:5], 'little', signed=True)
                t = tgt + 5 + rel
                if guest_bytes_184(t, 1, only_text=True) is not None:
                    out = t                     # the jump lands where code lives
    _THUNK_184[e] = out
    return out


def fix_cast_lvalue(native_body, cls):
    """Move a `(uint32_t)(uintptr_t)` off an assignment TARGET and onto its VALUE.

    Only a line whose target is `X->field_0xNNN` (or `X.field_0xNNN`) is touched, and only when fields.csv
    states the kind. A pointer field crosses its VALUE; an integer field needs no crossing at all; anything
    else is left exactly as it is and reported, so the row stays listed instead of shipping a cast that
    nobody proved.
    """
    kinds = class_field_kinds(cls)
    if not kinds:
        return native_body, 0, ['no fields.csv rows for %s: a cast still sits on an assignment target'
                                % (cls or '?')]
    fixed = [0]
    left_overs = []
    # PASS 183: the station also emits the target WRAPPED - (uint32_t)(uintptr_t)(self->field_0x5c) = ... -
    # and the old pattern only matched it bare, so the crossing cast stayed on the left and clang said
    # `expression is not assignable`. The parens are captured (not silently allowed) so the substitution can
    # insist they are balanced, and the index part is captured separately so an INDEXED target can be left
    # alone: `self->field_0x5c + i = v` is not an lvalue, and that shape needs pointer arithmetic rather than
    # a rule that was only ever about parentheses.
    # GROUP LAYOUT (the substitution below must stay in step with this):
    #   1 indent  2 '('  3 lhs  4 hex offset  5 index tail  6 ')'  7 '='  8 right hand side
    pat = re.compile(r'^([ \t]*)\(uint32_t\)\(uintptr_t\)(\()?'
                     r'([A-Za-z_]\w*(?:->|\.)field_0x([0-9a-fA-F]+))'
                     r'((?:\s*\+\s*\w+)?)(\)?)(\s*=\s*)(.+?;)$', re.M)

    def _sub(m):
        # groups: 1 indent, 2 '(', 3 lhs, 4 hex, 5 index tail, 6 ')', 7 '=', 8 rhs (see the pattern above)
        (indent, _lp183, lhs, off, _idx183, _rp183, _eq,
         rhs) = (m.group(1), m.group(2), m.group(3).strip(), int(m.group(4), 16),
                 m.group(5), m.group(6), m.group(7), m.group(8))
        if bool(_lp183) != bool(_rp183):
            left_overs.append('0x%x:unbalanced parens' % off)
            return m.group(0)                           # only claim a line whose shape we actually saw
        if _idx183.strip():
            left_overs.append('0x%x:indexed target' % off)
            return m.group(0)                           # not an lvalue; needs arithmetic, not a cast move
        ent = kinds.get(off)
        if ent is None:
            left_overs.append('0x%x' % off)
            return m.group(0)                                  # fail closed: leave the line
        kind = ent[0]
        if kind == 'pointer':
            fixed[0] += 1
            # void* converts to any object pointer in C, so this is valid whatever the declared type is
            return '%s%s = (void *)(uintptr_t)%s' % (indent, lhs, rhs)
        if kind in ('int', 'uint', 'signed', 'enum', 'bits'):
            fixed[0] += 1
            return '%s%s = %s' % (indent, lhs, rhs)            # never needed a crossing on the target
        left_overs.append('0x%x:%s' % (off, kind or '?'))
        return m.group(0)

    out = pat.sub(_sub, native_body)
    return out, fixed[0], (['assignment target still cast: %s' % ', '.join(sorted(set(left_overs))[:4])]
                           if left_overs else [])


_ADVANCE105 = re.compile(r'\(uint32_t\)\(uintptr_t\)\(pnx_sp0 \+ \(-?\d+\)\)\s*(?:\+=|=)\s*'
                         r'(?:0x[0-9a-fA-F]+|\d+)u?\s*;')
_FRAMEVALUE105 = re.compile(r'\(uint32_t\)\(uintptr_t\)\(pnx_sp0')


def drop_dead_esp_advance(native_body):
    """Delete an esp advance that no other line can observe, or leave it and say so.

    The statement is our own rendering of the lift's `g->esp += 4u` from a pop: the frame name used as a value
    and then assigned to, which is not C. It is safe to remove only when it is the SOLE use of the frame
    address as a value anywhere in the body - every other frame access carries a static offset the esp walk
    already folded, so an advance at runtime has nothing left to move. If any other line does read the frame
    address as a value, the drop is unproven: the line stays, the row keeps failing to compile, and the
    harvest withdraws and lists it.
    """
    advs = _ADVANCE105.findall(native_body)
    if not advs:
        return native_body, 0, []
    rest = _ADVANCE105.sub('', native_body)
    others = _FRAMEVALUE105.findall(rest)
    if others:
        return native_body, 0, ['%d esp advance(s) left in place: %d other line(s) still read the frame '
                                'address as a value, so the advance is not provably dead'
                                % (len(advs), len(others))]
    out = _ADVANCE105.sub('', native_body)
    # a statement that became empty inside a { } block is fine in C, but tidy a doubled semicolon
    out = out.replace(';;', ';')
    return out, len(advs), []


_FRAME93 = {}
_SP_READ93 = re.compile(r"rd\d+\(\s*(?:\(uint32_t\)\s*)?\(?\s*sp0\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*(?:\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*)?\)?\s*\)")


def callee_param_frame_offset(entry, name):
    """PASS 93: does the callee's OWN adapter say this parameter is the word at [sp0 + N]?

    A tail call is a jmp, so the frame the callee reads is the one this unit is standing in, and the only
    question is which word each declared parameter names. The answer is not guessed from the name: it is
    the statement the callee's lifted adapter makes about that parameter, and this file already reads
    those statements (callee_param_sources restricts them to the callee's own declared parameter names, so
    an unrelated local cannot invent evidence; _sourced_from_stack is the "came off the caller's frame"
    test). This adds the offset, and admits ONE shape only - a 32-bit read of `sp0 + N`, N aligned and at
    least 4, optionally plus a zero adjustment. Anything looser (a register in the expression, an
    unaligned displacement, a computed base) returns None and the caller keeps refusing. Cached: the same
    callee is asked from many call sites.
    """
    if not entry or not name or not re.fullmatch(r'[A-Za-z_]\w*', name):
        return None
    key = (entry, name)
    if key in _FRAME93:
        return _FRAME93[key]
    out = None
    try:
        src = callee_param_sources(entry)
        rhs = src.get(name)
        if rhs and _sourced_from_stack(rhs):
            m = _SP_READ93.search(rhs)
            if m is None and _sp0_bound_to_esp(entry):
                # PASS 102: the entry-binding spelling of the same word, gated on the callee's own binding
                m = _SP_READ102.search(rhs)
            if m:
                # PASS 93 (widened after residual_93.py read the adapter): the lifted units spell the
                # word as a SUM of constants - `rd32((uint32_t)(sp0 + 4u + 0x4u))` - so both are parsed
                # and added. Still no register, no computed base, still one 32-bit read of sp0.
                def _num93(s):
                    return int(s, 16) if s.lower().startswith('0x') else int(s)
                off = _num93(m.group(1)) + (_num93(m.group(2)) if m.group(2) else 0)
                if off >= 4 and off % 4 == 0 and off < 0x10000:
                    out = off
    except Exception:                                          # noqa: BLE001
        out = None
    _FRAME93[key] = out
    return out


def reverse_tail_eax_proof(callee, callee_entry, unit_ret):
    """Can a VOID callee still supply the value this unit has to return? ('declared'|'never-written', why) or (None, '').

    A tail is a jmp, so what this unit returns is the guests eax AFTER the callees ret. When the callee
    declares void it hands us none of those 32 bits directly - which is why this direction was refused - but two
    authorities already in this file say what that word is, and they are the same two pass 113 had to be taught
    to union:

      'declared'       the callee declares `out_eax`: the tail-output path passes THIS UNITS OWN parameter to it
                       (out_regs becomes `uint32_t *out_eax` at :5293, seeded and copied back by the shim at
                       :6985), so after the jmp the value is in a word we hold;
      'never-written'  callee_never_writes_reg proves the callee does not touch eax at all, so the register
                       keeps the value it had at this site - the one the shim seeded from the Guest at entry, or
                       the one this unit stored itself through `g->eax = X` (the rewrite renders that as
                       `*out_eax = X`).

    Fail closed in every other case: no callee, no header, a callee that is not the void direction, or a callee
    that writes eax without declaring where. This is its own function so its control can switch EXACTLY this
    decision off and reproduce the pre-pass refusal, with nothing else in the file perturbed.
    """
    if not isinstance(callee, dict) or unit_ret == 'void':
        return None, ''
    if (callee.get('ret') or 'u32') != 'void':
        return None, ''                      # the ordinary direction - not this rules to answer
    ps = callee_params(callee.get('header'), callee.get('name'))
    if ps is None:
        return None, ''                      # nothing says what it declares, so nothing is proved
    if 'out_eax' in set(ps):
        return 'declared', ('it declares out_eax, so it writes the word we hand it: the tail-output path '
                            'passes this units own parameter, which the shim seeds and copies back')
    if callee_never_writes_reg(callee, callee_entry, 'eax'):
        return 'never-written', ('it provably never writes eax (no out_ parameter, no assignment in its own '
                                 'unit), so the register keeps the value it had at this site: the one the shim '
                                 'seeded from the Guest at entry, or the one this unit stored through *out_eax')
    return None, ''


def unmapped_callee_param_proof(callee, entry, name):
    """Why this callee parameter may be given a typed zero - or '' when it may not.

    Both answers come from the callee's OWN installed unit, which is the source this file already trusts for
    the sibling path (pass 91 uses `written first` for a stack argument with no pushed word behind it, and the
    x87 control word uses `proved unused` at :2167). Nothing is inferred from the name, and both authorities
    fail closed: no callee dict, no unit file, no proof, and this returns '' so the caller keeps refusing.

      'assigns that parameter before any read of it'  - callee_param_written_first
      'never reads it outside the declaration'         - callee_param_proved_unused

    Either one means the value this call site carries cannot reach a branch, a store, or a return: it is dead
    on arrival, so what we pass is a statement about the callee's text rather than a guess about the game.

    Its own function, so the control can switch exactly this decision off and leave the file alone.
    """
    if not callee or not entry or not name:
        return ''
    try:
        if callee_param_written_first(callee, entry, name):
            return 'assigns that parameter before any read of it'
        if callee_param_proved_unused(callee, entry, name):
            return 'never reads it outside the declaration'
    except Exception:                                            # noqa: BLE001
        return ''
    return ''



# ARGWORD PASS: one storage for an incoming argument word. ON by default; PNX_ARGWORD=0 restores pass 199's
# behaviour (no new parameter on a unit that has installed callers, no parameter for a written slot).
# With it on, a unit may GAIN a stack parameter, so its callers must be re-rendered in the same pass:
# tools/pnx_fixpoint.py does that (signature changed -> callers -> re-render, until nothing moves).
ARGWORD = (os.environ.get('PNX_ARGWORD') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def frame_input_197(frame_args, text, off, entry=None):
    """Register an INVENTED above-sp0 callee word as a marshalled input, or return None.

    Three sites in this file read [sp0+0xN] for a callee stack argument the call site does not
    carry (pass 77 in bridge_sub, passes 78 and 93 in fill_reg_tail). They emit
    `xi_ld32(pnx_sp0 + (N))`, which reads this unit's OWN frame buffer - and that buffer is memset
    to zero, so the callee is handed 0u where side A reads the word its caller pushed. Same
    address, wrong source.

    Registering the offset in frame_args instead takes the route the frame pass already uses for a
    caller word the body reads (nativeize.py:5313): the unit receives a plain parameter and the
    shim seeds it from the real frame at entry (`const uint32_t arg_0x4 = rd32(g->esp + 0x4u);`),
    which is the word the machine reads at that address. build_signature (nativeize.py:7012, called
    at :8472 after all three sites) is what turns the registration into both halves, so this adds no
    new mechanism - it only admits a word the station invented by itself.

    Fail closed: no dict, an offset that is not a whole word above sp0, a slot the unit already
    writes through or that crosses as another type, or a name the text uses for something else, and
    the caller keeps the buffer read exactly as it emits it today.
    """
    if os.environ.get('PNX_FRAMEIN197', '1') == '0':
        return None
    if not isinstance(frame_args, dict):
        return None
    if (entry is not None and not ARGWORD) and installed_callers_197(str(entry)) > 0:
        # PASS 199: this would add a parameter to a function somebody already calls. Re-render the
        # callers in the same pass, or keep the buffer read - the board is not the place to find out.
        return None
    if not isinstance(off, int) or off < 4 or off % 4:
        return None
    ent = frame_args.get(off)
    if ent is not None:
        _nm, _ty, _wrote = ent
        if _ty != 'uint32_t':
            return None                      # crosses as another type: keep the buffer
        if _wrote and not ARGWORD:
            return None                      # the unit stores through that slot: keep the buffer
        # ARGWORD PASS: a written slot is still ONE word. The frame pass sends every store to that slot into
        # this parameter (`arg_0x4 = t1`), so the parameter IS the slot's current value; the buffer at the
        # same address was never written and holds the memset zero. 0x10028700 YmFreeMem_prefixed:
        # side A stores [sp0+4]-4 and tail-jumps with that word; the buffer read handed free() a 0.
        return _nm
    _name = 'arg_0x%x' % off
    if any(_n == _name for _n, _c, _w in frame_args.values()):
        return None                          # another slot owns the name; do not share it
    if isinstance(text, str) and re.search(r'(?<![\w.])' + re.escape(_name) + r'\b', text):
        return None                          # the name is taken in this body
    frame_args[off] = [_name, 'uint32_t', False]
    return _name


# PASS 210: what width does a callee's OWN adapter read each of its parameters from? The adapter is the
# vendor's rendering of that function's first instructions, so it - not our prototype - decides what shape the
# callee expects a word in. A call by name skips that adapter, so the caller has to put the width back.
_NW_READ = re.compile(r'^rd(8|16|32)\(\s*(?:sp0|g->esp)\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)'
                      r'\s*(?:&\s*(0x[0-9a-fA-F]+)u?\s*)?$')
_NW_SEXT = re.compile(r'^\(\s*(\w+)\s*&\s*(0x80u|0x8000u)\s*\)\s*\?\s*\(\s*(\w+)\s*\|\s*'
                      r'(0xFFFFFF00u|0xFFFF0000u)\s*\)\s*:\s*(\w+)\s*\)?$')


def callee_param_word_forms(callee_entry):
    """['sext16', None, ...] positionally, or None when the adapter does not say cleanly.

    Reads only the vendor lift's COW_ADAPTER: the narrow reads it performs, and its own call
    `cow_fn_<e>(g, A0, A1, ...)` - which is what binds a declared parameter to a shape. The DEFINITION
    `uint32_t cow_fn_<e>(Guest* g, uint32_t param)` also matches a naive search and its argument list is TYPES,
    so the call is required to start with exactly `g`; without that guard the known-answer row returned
    [None, None] and the rule looked inert. Fail closed on everything: no lift, no call, an unresolvable
    expression, an unrecognised width. (nativeize.py does not import io, so this uses open() - a NameError here
    would be swallowed by the fail-closed except and look like an honest refusal.)
    """
    try:
        p = os.path.join(LIFTED, 'cow_%s.c' % callee_entry)
        if not os.path.exists(p):
            return None
        f = open(p, 'r', encoding='utf-8', errors='replace')
        txt = f.read()
        f.close()
        body = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
        defs = {}
        for m in re.finditer(r'const\s+uint32_t\s+(\w+)\s*=\s*([^;]+);', body):
            defs[m.group(1)] = m.group(2).strip()
        args = None
        for m209 in re.finditer(r'\bcow_fn_%s\s*\(([^)]*)\)' % re.escape(callee_entry), body):
            a209 = [x.strip() for x in m209.group(1).split(',') if x.strip()]
            if a209 and a209[0] == 'g':
                args = a209[1:]
                break
        if args is None:
            return None
        forms = []
        for a in args:
            d = defs.get(a)
            if d is None:
                forms.append(None)
                continue
            sx = _NW_SEXT.match(d)
            if sx and sx.group(1) == sx.group(3) == sx.group(5):
                want = sx.group(4).replace('FFFFFF00', '80').replace('FFFF0000', '8000')
                if sx.group(2) == want:
                    base = defs.get(sx.group(1))
                    mm = _NW_READ.match(base or '')
                    forms.append(('sext' + mm.group(1)) if mm and mm.group(1) in ('8', '16') else None)
                    continue
                forms.append(None)
                continue
            mm = _NW_READ.match(d)
            forms.append(('zext' + mm.group(1)) if mm and mm.group(1) in ('8', '16') else None)
        return forms or None
    except Exception:                                            # noqa: BLE001
        return None


def narrow_word_wrap(v, form):
    """the value the callee's adapter would have handed its body, as C conversions (one evaluation)."""
    if form == 'sext8':
        return '(uint32_t)(int32_t)(int8_t)(%s)' % v
    if form == 'sext16':
        return '(uint32_t)(int32_t)(int16_t)(%s)' % v
    if form == 'zext8':
        return '(uint32_t)(uint8_t)(%s)' % v
    if form == 'zext16':
        return '(uint32_t)(uint16_t)(%s)' % v
    return v


# PASS 229: the ONE spelling of the x87 view a unit on the x87 path receives. The emitter and the callee-sharing
# arm both read this, so the station cannot declare `double *pnx_st` in one place and compare against a different
# string in the other - the class of bug that made pass 141's two vocabularies disagree by one parameter, and the
# reason a "one rule for N KB" claim has to be measured against gold units before it is believed.
X87_VIEW_PARAMS229 = (('pnx_st', 'double *'), ('pnx_top', 'unsigned *'), ('pnx_fcw', 'uint32_t'))
X87_SHARE229 = (os.environ.get('PNX_X87_SHARE229') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def x87_view_decls():
    """The parameter declarations for a unit on the x87 path, from X87_VIEW_PARAMS229. Byte-identical to the three
    lines this replaces: a pointer type and its name have NO space between them ('double *pnx_st')."""
    return [(_t229 + _n229) if _t229.endswith('*') else ('%s %s' % (_t229, _n229))
            for (_n229, _t229) in X87_VIEW_PARAMS229]


def _ty252_ok_252(ptypes, idx):
    """A POINTER-typed in_<reg> is not satisfied by our uint32_t register word (same guard the fcw branch
    applies above). Unknown type (no ptypes on this path) is allowed: the compile gate is the arbiter."""
    try:
        if not ptypes or idx is None or idx >= len(ptypes):
            return True
        t = (ptypes[idx] or '').strip()
        return not t.endswith('*')
    except Exception:                                               # noqa: BLE001 - fail open to the gate
        return True

def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                  callee=None, callee_entry=None, strict_inputs=False, reg_fallback=None,
                  pushed=None, tail_outs=None, tail_frame=False, frame=None, caller_fcw=False,
                  frame_args=None, entry=None, caller_x87=None):
    """Values for a callee's register parameters, from what the CALLER has.

    Returns (values, notes) or (None, reason) when something cannot be named - an x87 parameter or
    a frame argument in the tail means our picture of the signature is wrong, and guessing is what
    the judge is there to catch, not the generator.
    """
    vals, notes = [], []
    shared229 = set()          # PASS 229: positions filled from THIS unit's own x87 view
    for _ti, pn in enumerate(tail):
        if pn == 'pnx_sp0_src':
            # SP0VAL RELEASE: the callee's entry esp, where the guest's call put it. pnx_esp is this unit's
            # own shadow of g->esp (every `g->esp = sp0 - K` of the lift became `pnx_esp = pnx_sp0_src - K`),
            # so a call that pushes n words and a return address enters the callee at pnx_esp - 4*(n+1);
            # a tail jump enters it where esp already stands.
            if not sp0_as_value_on():
                return None, 'the callee takes its entry esp (pnx_sp0_src) and PNX_SP0_AS_VALUE is off'
            if tail_frame:
                vals.append('pnx_esp')
                notes.append('tail jump: the callee enters on this unit\'s own esp (pnx_esp)')
            else:
                _np = len(pushed) if pushed is not None else None
                if _np is None:
                    return None, ('the callee takes its entry esp and this call site does not say how many '
                                  'words it pushes')
                vals.append('(pnx_esp - 0x%xu)' % (4 * (_np + 1)))
                notes.append('hands the callee its entry esp: pnx_esp - 4*(%d pushed + return address)' % _np)
            continue
        if pn == 'pnx_entry':
            # the block-entry address: 0 matches no case, so the callee runs its normal entry
            vals.append('0u')
            notes.append('calls the block-entry callee at its normal entry (pnx_entry = 0)')
            continue
        if pn == 'self':
            # the callee takes an object. Pass the caller's own object if it has one; an object we
            # cannot name is not something to invent.
            _own = None
            _plain_self = re.sub(r'/\*.*?\*/', ' ', body_text, flags=re.S)
            _plain_self = re.sub(r'//[^\n]*', ' ', _plain_self)
            for _c in ('self', 'this'):
                if _c in body_declared_names(_plain_self):
                    _own = _c
                    break
            _cause171 = []
            if _own is None:
                # PASS 171: the caller has no object of its own, so ask the CALLEE what its object is - in
                # the callees own words, never from the name. `self` is the spelling this generator uses;
                # what is believed is the statement, and both vendor lane conventions make it: a rise unit
                # says `const uint32_t self = g->ecx;` inside cow_fn and a conveyor unit says it in the
                # adapter (`cow_fn_101c68e0(g, g->ecx)`). Either way the callee says the object IS the
                # register it reads at its entry, which is exactly what a thiscall carries.
                _reg171, _why171 = callee_object_is_register_snapshot(callee_entry)
                if _reg171 and reg_fallback is not None:
                    # the value comes from the pass-57A hook and nowhere new: it registers in_<reg> on THIS
                    # caller and refuses when the caller declares or assigns that register, so the only
                    # caller that gains a machine input here is one that demonstrably left it alone.
                    _fb171 = reg_fallback(_reg171)
                    if _fb171:
                        _own = _fb171
                        notes.append(
                            'gives the callee its object from the caller machine input %s: %s, so the '
                            'value it must receive is exactly what an in_%s position owes, and this caller '
                            'neither declares nor assigns that register - the value at the call is the '
                            'value it arrived with (the shim fills it from the Guest)'
                            % (_fb171, _why171, _reg171))
                    else:
                        _cause171.append(getattr(reg_fallback, 'why', '')
                                         or 'the hook was called and recorded no reason (a defect in the hook)')
                elif _reg171:
                    _cause171.append('this call path passes no machine-input hook, so the callers own '
                                     'in_/machine_ parameter for it was never considered')
                else:
                    _cause171.append(_why171)
                if _own is None:
                    # second arm: a cdecl callee that names its first PUSHED WORD self. The offset is the
                    # callees own adapter statement (the pass-93 authority, which admits one aligned 32-bit
                    # read of sp0 + N and nothing else) and the value is the word THIS site pushed - the
                    # same reading pass 58 makes for a name spelled arg_0xN.
                    _off171 = callee_param_frame_offset(callee_entry, pn) if (
                        pushed is not None and callee_entry) else None
                    if _off171 is not None:
                        _k171 = _off171 // 4 - 1
                        if 0 <= _k171 < len(pushed):
                            _own = pushed[_k171]
                            notes.append(
                                'gives the callee its object the word this call site pushed at [esp+0x%x]: '
                                'its own adapter binds %s to that word, and the LAST one pushed is the '
                                'FIRST argument (vendor layout/cow_call.h)' % (_off171, pn))
                        else:
                            _cause171.append('the callee reads its object at [esp+0x%x], element %d of the '
                                             '%d word(s) this site pushed' % (_off171, _k171, len(pushed)))
                if _own is None:
                    return None, ('the callee takes an object (%s) and the caller names none%s'
                                  % (pn, (' (%s)' % '; '.join(_cause171)) if _cause171 else ''))
                # THE TYPE IS THE CALLEES. Every installed callee declares its object a pointer and uses it
                # as a host pointer (`xi_ld32(self + (112))`), while the value we hold is a guest address in
                # an integer - so it crosses the boundary the way a call argument does at conv_args :5973,
                # through XI_CAST, which adds the base exactly once. A value that is already a pointer
                # expression goes over unchanged, or the base would be added twice.
                _ty171 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                if not _ty171 and callee:
                    _all171 = callee_param_types(callee.get('header'), callee.get('name')) or []
                    _nms171 = callee_params(callee.get('header'), callee.get('name')) or []
                    if pn in _nms171 and _nms171.index(pn) < len(_all171):
                        _ty171 = _all171[_nms171.index(pn)] or ''
                _ty171 = _ty171.strip()
                if _ty171.endswith('*'):
                    _isaddr171 = _obj171_plain_value(_own)
                    _ishost171 = bool(re.match(r'XI_CAST\(|XI_PTR\(|XI_GLOBAL\(', _own.strip()))
                    if _isaddr171 and not _ishost171:
                        notes.append('passes it as %s, the type the callees own header declares for that '
                                     'parameter (a guest address held in an integer, crossed through XI_CAST)'
                                     % _ty171)
                        _own = 'XI_CAST(%s, %s)' % (_ty171, _own)
                    elif not _ishost171:
                        # an expression whose host type we cannot name. Casting it through XI_CAST would add
                        # the base a second time if it is already a host pointer, and passing a guest address
                        # uncast into a pointer parameter is the pointer-width defect the build forbids - so
                        # refuse rather than choose between two wrong answers on a guess.
                        return None, ('the callee takes an object (%s) declared %s, but the value the '
                                      'evidence names (%s) is an expression this pass cannot tell an address '
                                      'from a host pointer' % (pn, _ty171, _own[:48]))
                vals.append(_own)
                continue
            vals.append(_own)
            notes.append('gives the callee its object from the caller %s' % _own)
            continue
        # The callee KEEPS a register as a variable and its own header says so in plain C
        # (`uint32_t fn_101f7100(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_ecx)`). That
        # is the same slot `in_eax` names, spelled by the same tool that wrote the callee, and this
        # function did not know the spelling - so ~30 units were filed under "machine registers" for a
        # name this generator chose itself (pass 18). One condition, so both spellings share the same
        # three sources in the same order: the value the call helper named, a local the caller
        # declares, then 0u with the claim logged. No new guessing.
        # PASS 57 B: the callee's own header also spells the same slot `callee_eax` or `entry_esi`.
        # Pass 18 learned the bare `eax` spelling; these two prefixes were never added to the test, so
        # the row dies at 'neither a register slot we model nor a call argument' for a name this
        # generator wrote itself.
        _sp = (re.fullmatch(r'(callee|entry)_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
               if not (pn.startswith('in_') or pn.startswith('machine_')) else None)
        # PASS 92: a fourth spelling of the same slot, and the only one that is NOT ours to trust.
        # `saved_R` is the vendor's name for a register save, so it is admitted only where the callee's
        # own lifted unit says `saved_R = g->R;` - see callee_saved_reg_proved. The seven GPRs only,
        # which is also what keeps `saved_esp` (frame bookkeeping, nativeize.py:1911) out.
        _sp92 = None
        if _sp is None and not (pn.startswith('in_') or pn.startswith('machine_')):
            _m92 = re.fullmatch(r'saved_(eax|ecx|edx|ebx|esi|edi|ebp)', pn)
            if _m92 and callee_saved_reg_proved(callee_entry, pn, _m92.group(1)):
                _sp92 = _m92
        _sp170 = callee_param_is_register_snapshot(callee_entry, pn) if (
            _sp is None and _sp92 is None) else None
        if (pn.startswith('in_') or pn.startswith('machine_') or _sp or _sp92 or _sp170
                or pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')):
            if pn in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                reg = pn
            elif _sp:
                reg = _sp.group(2)
                # logged, so a control can see this call was served by the spelling rule: the names
                # live in the callee's header, not in the caller's lift
                notes.append('recognised the callee header spelling %s as the register slot %s'
                             % (pn, reg))
            elif _sp92:
                reg = _sp92.group(1)
                notes.append('recognised the callee spelling %s as the register slot %s: its own lifted '
                             'unit assigns it from g->%s, so the caller owes exactly what an in_%s '
                             'position owes' % (pn, reg, reg, reg))
            elif _sp170:
                reg = _sp170.group(1)
                notes.append(
                    'recognised the callee parameter %s as the register slot %s: its own unit states '
                    '`const uint32_t %s = g->%s;` at the entry, so the caller owes exactly what an in_%s '
                    'position owes (the name itself was not trusted - the statement was)'
                    % (pn, reg, pn, reg, reg))
            else:
                reg = pn.split('_', 1)[1]
            if reg in ('st', 'top', 'fcw') or not re.fullmatch(r'[A-Za-z_]\w*', reg):
                # PASS 101: `fcw` was refused here outright, which is why the two earlier attempts at this
                # class (both placed further down, before the pnx_ branch) fired on nothing: this line
                # returns first. in_fcw is the control word the CALLER had - the callee reads it into a
                # global store, so a constant would be a guess - and x87_state says this unit carries one,
                # seeded by the shim from g->fcw. Gated on the type the callee itself declares.
                if reg == 'fcw' and caller_fcw:
                    _ty101 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                    if not _ty101 and callee:
                        _all101 = callee_param_types(callee.get('header'), callee.get('name')) or []
                        _nms101 = callee_params(callee.get('header'), callee.get('name')) or []
                        if pn in _nms101 and _nms101.index(pn) < len(_all101):
                            _ty101 = _all101[_nms101.index(pn)] or ''
                    _ty101 = _ty101.strip()
                    if not _ty101.endswith('*'):
                        vals.append('pnx_fcw')
                        notes.append(
                            'gives the callee its %s from the own pnx_fcw of this unit: the unit calls a '
                            'callee that reads the control word into a store, so x87_state carries that word '
                            'in, seeded by the shim from g->fcw, and the callee sees the control word its '
                            'caller had%s' % (pn, (' (declared %s)' % _ty101) if _ty101 else ''))
                        continue
                    return None, ('callee parameter %s is declared %r (a pointer), so the uint32_t control '
                                  'word of the caller is not what it asked for' % (pn, _ty101))
                return None, 'callee register input %s is not a nameable value' % pn
            if regvals and reg in regvals:
                # the call helper named this register at the call site, so this is not a guess
                # from the caller scope, it is the value the guest actually had there
                vals.append(regvals[reg])
                notes.append('gives the callee register input %s the value the call site named '
                             'for that register' % reg)
                continue
            # The caller must actually HOLD that name. The first version searched the body text
            # with the vendor's comments still in it, and the lifted comment blocks are English
            # prose ("machine translation of the decompiler's output", "the `rep movsd` of 11
            # dwords"), so a callee that declares `in_of` was handed the word `of` and x64 said
            # "use of undeclared identifier 'of'" (0x1000d320 and two siblings, pass 17). `if`,
            # `cf`, `sf`, `zf`, `pf` and `df` are all English too. Comments are removed, and the
            # name must be one the body DECLARES.
            _plain = re.sub(r'/\*.*?\*/', ' ', body_text, flags=re.S)
            _plain = re.sub(r'//[^\n]*', ' ', _plain)
            if reg in body_declared_names(_plain) \
                    or re.search(r'(?<![\w.])%s\s*=' % re.escape(reg), _plain):
                vals.append(reg)
                notes.append('gives the callee its register input %s from the caller local %s'
                             % (reg, reg))
            elif (livereg252_on() and _ty252_ok_252(ptypes, _ti)
                    and caller_reg_word_252(_plain, reg)):
                # PASS 252: the ladder above knows a caller LOCAL named `edx`; it did not know the spelling
                # this file uses for a live register, so 1,466 rows handed the callee 0u for a value the
                # caller was holding. The word is the unit's own declared parameter, so this is not a guess
                # and the call still compiles.
                _w252 = caller_reg_word_252(_plain, reg)
                vals.append(_w252)
                notes.append('gives the callee its register input %s from %s, this unit\'s own word for that '
                             'register (the call helper did not name it and the site has no local called %s)'
                             % (reg, _w252, reg))
            else:
                if strict_inputs:
                    # PASS 57 A: before refusing, ask the caller's machine input. This is the ONLY
                    # place the hook is consulted, and that placement is the safety of the whole rule:
                    # every path that ships today (including the 0u fallback below) keeps its exact
                    # text, so no installed unit - and above all no judged gold row - can move.
                    if reg_fallback is not None:
                        _fb = reg_fallback(reg)
                        if _fb:
                            vals.append(_fb)
                            notes.append('gives the callee its register input %s from the caller '
                                         'machine input %s: the caller neither declares nor assigns '
                                         'that register, so the value at the call is the value it '
                                         'arrived with (the shim fills it from the Guest)'
                                         % (reg, _fb))
                            continue
                    # The 0u fallback below is what pass 18 shipped units on, and it is a guess. This
                    # call only EXISTS because the block-entry selector was just inserted (the call
                    # refused before), so there is no shipped verdict to preserve here and no reason to
                    # hand the callee a pointer we invented - it dereferences it and the row comes back
                    # blocks=0/N clean=0. Refuse, and name the register that is missing.
                    # PASS 85: separate the two causes. `getattr(reg_fallback, 'why', '')` is empty
                    # when no hook was passed at all, which made 631 of 631 rows in this class report 'no
                    # reason recorded' and hid the fact that the bridge path simply never consulted it. A
                    # refusal with no cause is a defect on its own, so say which of the two it was.
                    if reg_fallback is None:
                        _why85 = ('this call path passes no machine-input hook, so the caller\'s own '
                                  'in_/machine_ parameter for it was never considered')
                    else:
                        _why85 = (getattr(reg_fallback, 'why', '')
                                  or 'the hook was called and recorded no reason (a defect in the hook)')
                    return None, ('callee register input %s has no value the caller can name '
                                          '(%s), and this call was enabled by aligning the block-entry '
                                          'selector, so 0u would be invented state rather than '
                                          'preserved behaviour'
                                          % (pn, _why85))
                vals.append('0u')
                notes.append('gives the callee 0u for its register input %s (the call helper never '
                             'modelled it, so the caller has no such value)' % reg)
            continue
        if pn.startswith('out_'):
            reg = pn[4:]
            if not re.fullmatch(r'[A-Za-z_]\w*', reg):
                return None, 'callee register output %s is not a nameable slot' % pn
            # PASS 101: the control word the callee SETS is the caller's own. Sharing the word the shim
            # seeded from g->fcw is what the machine does (the fcw is caller-visible state) and beats the
            # scratch local below, which would drop the value the callee stored. Gated on the declared type.
            if reg == 'fcw' and caller_fcw:
                _ty105 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                if not _ty105 and callee:
                    _all105 = callee_param_types(callee.get('header'), callee.get('name')) or []
                    _nms105 = callee_params(callee.get('header'), callee.get('name')) or []
                    if pn in _nms105 and _nms105.index(pn) < len(_all105):
                        _ty105 = _all105[_nms105.index(pn)] or ''
                _ty105 = _ty105.strip()
                if _ty105.endswith('*'):
                    vals.append('&pnx_fcw')
                    notes.append(
                        'lets the callee write the control word of this unit through &pnx_fcw: it declares '
                        '%s and stores the new fcw there, so sharing the word the shim seeded from g->fcw '
                        'beats dropping it in a scratch nobody reads' % _ty105)
                    continue
            # PASS 61: a TAIL call is `return callee(...)`, so this unit never writes its own register
            # outputs - the machine read them from the registers the callee had at its ret. The callee
            # declares exactly those as out_<reg>, and this unit's own outputs are uint32_t *out_<reg>
            # PARAMETERS that the shim seeds and reads back, so handing the callee our pointer makes the
            # two sides share one word instead of guessing a value. Only for a register the caller owes.
            if tail_outs and reg in tail_outs:
                vals.append('out_%s' % reg)
                notes.append('fills the callee register output %s through this unit\'s own out_%s '
                             'parameter (a tail call returns for the unit, so the callee writes the '
                             'word the shim reads)' % (reg, reg))
                continue
            nm = scratch.setdefault(reg, 'pnx_callee_%s' % reg)
            vals.append('&' + nm)
            notes.append('drops the callee register output %s into %s (the call helper never '
                         'modelled register effects, and nobody here reads it)' % (reg, nm))
            continue
        # The x87 state the callee shares. The header we wrote for IT is the evidence, and the three
        # slots are not the same question: `double *pnx_st` and `unsigned *pnx_top` are pointers, so
        # the callee WRITES them, and a scratch local answers that exactly the way the register-output
        # path does. Only `uint32_t pnx_fcw` comes in, and for that the callees own unit has to prove it
        # never reads it. 64 of 64 callees declare st/top by pointer (build/price_x87_slots.py); 15 of
        # 64 never read fcw (build/price_x87_fcw_used.py). Anything else keeps refusing, naming what was
        # checked - this rule admits the slots we can prove, not the whole class.
        if pn in ('pnx_st', 'pnx_top', 'pnx_fcw'):
            _ty = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
            if not _ty and callee:
                # the call site did not carry the declared types for this position; the header we wrote
                # for this callee still says what they are, and that text is the evidence
                _all = callee_param_types(callee.get('header'), callee.get('name')) or []
                # `tail` is the callee's LAST parameters, so index from the end of the declared list
                _ty = (_all[len(_all) - len(tail) + _ti]
                       if _all and len(_all) >= len(tail) else '') or ''
            # PASS 229: THE MACHINE HAS ONE FLOATING-POINT STACK. The vendor's own lift pops the value the
            # callee pushed from the SAME state (`cow_cdecl(g, COW_IMG(0x10002ee0u), 1, arg1); d3 =
            # cow_take_float(g);`), but this generator minted a scratch local for the callee's pnx_st / pnx_top
            # and left the unit's own pop reading `pnx_st, pnx_top` - so the callee's result was dropped and the
            # pop read words nobody wrote (611 installed units carry that split, build/sharepop229.py). When this
            # unit is on the x87 path it ALREADY receives that state as parameters, and if the callee declares
            # the slot at textually the same type the faithful answer is to hand our own view down. Our
            # parameter is already a pointer, so it goes without `&`, and the position is recorded so the
            # boundary-crossing loop below does not re-wrap a value that is already the declared type. Admitted
            # only on an exact type match against X87_VIEW_PARAMS229 - the same constant the emitter uses to
            # declare it - so a callee declaring a different shape still takes the scratch route or refuses.
            if X87_SHARE229 and caller_x87 and pn in ('pnx_st', 'pnx_top'):
                _want229 = dict(caller_x87).get(pn)
                if _want229 and re.sub(r'\s+', ' ', _ty.strip()) == _want229:
                    vals.append(pn)
                    shared229.add(_ti)
                    notes.append(
                        'shares this unit\'s own x87 view %s (%s) with the callee instead of a scratch local: '
                        'the guest has one floating-point stack, the callee declares the slot at the same type, '
                        'and the pops this unit does after the call read exactly the words the callee writes'
                        % (pn, _want229))
                    continue
            if _ty.rstrip().endswith('*'):
                # the prefix is `pnx_` (four characters); slicing five named every slot local
                # pnx_callee_t, which is what the first version of this rule shipped
                _reg = pn[4:]
                _base = _ty.rstrip()[:-1].strip() or 'uint32_t'
                _zero = '0.0' if _base.startswith(('double', 'float', 'long double')) else '0u'
                _nm = scratch.setdefault(pn, ('pnx_callee_%s' % _reg, _base, _zero))
                _nm = _nm[0] if isinstance(_nm, tuple) else _nm
                vals.append('&' + _nm)
                notes.append('gives the callee its x87 slot %s as the scratch local &%s (its header '
                             'declares %s, so the callee writes it and this unit never reads it)'
                             % (pn, _nm, _ty.strip()))
                continue
            if pn == 'pnx_fcw' and callee_param_proved_unused(callee, callee_entry, 'pnx_fcw'):
                vals.append('0u')
                notes.append('gives the callee 0u for pnx_fcw: its own unit never reads it outside the '
                             'declaration, so the value cannot reach a branch, a store or a return')
                continue
            # PASS 163: the pnx_ spelling of the fact pass 101 already acts on for in_fcw (:2115).
            # The callee declares the control word BY VALUE and its own unit reads it, so 0u would be
            # a guess - but if this unit is on the x87 path (caller_fcw) then its own signature
            # carries pnx_fcw, seeded by the shim from g->fcw, and THAT is what to hand down: the
            # machine has one control word, so the callee sees the control word its caller had. The
            # arm sits AFTER the proved-unused arm so a callee that never reads the word keeps the
            # 0u text it ships with today, and it requires the callee's header to declare the slot as
            # a value: a pointer means the callee WRITES it, which is the scratch-local question
            # above. Anything else still refuses.
            if (pn == 'pnx_fcw' and caller_fcw and _ty.strip()
                    and not _ty.rstrip().endswith('*')):
                vals.append('pnx_fcw')
                notes.append(
                    'gives the callee its %s from the own pnx_fcw of this unit: it declares the control '
                    'word by value (%s) and reads it, and this unit is on the x87 path, so the word '
                    'passed is the one the shim seeded from g->fcw (the machine has one control word, so '
                    'the callee sees the control word its caller had)' % (pn, _ty.strip()))
                continue
            return None, ('callee reads x87 state we do not model (%s declared %s%s)'
                          % (pn, _ty.strip() or 'an unknown type',
                             '' if pn != 'pnx_fcw' else ', and it reads it'))
        # PASS 58: `arg_0xN` is this generator's OWN spelling of a callee's stack argument
        # (nativeize.py:2673 writes frame_args[off] = ['arg_0x%x' % off, ...]), and the words at
        # [esp+N] at the callee's entry are exactly the ones this call site pushed. The helper list is
        # left-to-right in C source order and vendor/cow_ffxi_disassembly/layout/cow_call.h says the
        # LAST one pushed is the FIRST argument, so arg_0xN is element N/4-1 of that list. Read from
        # the site, not from the caller scope, and refused when the site does not carry that many words.
        # PASS 78: a TAIL bridge carries no push array, so `pushed` is empty here and the callee's stack word
        # would fall to the refusal below. It is not unknowable: a tail call is a jmp, esp was never touched,
        # so [esp+0xN] at the callee's entry IS [sp0+0xN] of this unit's own frame.
        _m58 = re.fullmatch(r'arg_0x([0-9a-f]+)', pn) if (pushed is not None or tail_frame) else None
        if _m58:
            _off58 = int(_m58.group(1), 16)
            _k58 = (_off58 // 4 - 1) if (_off58 >= 4 and _off58 % 4 == 0) else None
            if tail_frame and frame is not None and not (
                    pushed is not None and _k58 is not None and 0 <= _k58 < len(pushed)):
                # only when the site does not already carry the word: the pushed route above still wins
                _sp, _used = frame
                _nm197 = frame_input_197(frame_args, body_text, _off58, entry)
                if _nm197 is not None:
                    vals.append(_nm197)
                    notes.append(
                        'gives the callee its stack argument %s the word the SHIM marshalled from '
                        'the real frame at [esp+0x%x]: %s is a parameter this unit receives, not a '
                        'read of the buffer it zeroes, and a tail call never touched esp so that '
                        'word is what the callee reads there' % (pn, _off58, _nm197))
                    continue
                vals.append('xi_ld32(pnx_sp0 + (%d))' % _off58)
                # the buffer is sized from the ACCESSES (nativeize.py:5366) and this one is being invented
                # here, so the span and the used flag have to move with it or the call compiles and reads
                # past the end of pnx_frame at runtime
                if _off58 + 4 > _sp[1]:
                    _sp[1] = _off58 + 4
                if _off58 < _sp[0]:
                    _sp[0] = _off58
                _used[0] = True
                notes.append(
                    'gives the callee its stack argument %s by reading [sp0+0x%x] of THIS unit\'s own frame: '
                    'the call is a tail call, so esp was never touched and the words the original caller '
                    'pushed are still the words the callee sees' % (pn, _off58))
                continue
            if pushed is not None and _k58 is not None and 0 <= _k58 < len(pushed):
                vals.append(pushed[_k58])
                notes.append('gives the callee its stack argument %s the word this call site pushed '
                             'at [esp+0x%x]: element %d of the helper\'s list, because the LAST one '
                             'pushed is the FIRST argument (vendor layout/cow_call.h)'
                             % (pn, _off58, _k58))
                continue
            # PASS 91: the deficit positions the callee declares but this site does not carry. The
            # pushed-word reading above is the evidence; when there is no word behind the name, the next
            # best evidence is the callee's OWN installed unit: if it assigns that parameter before any
            # read of it, the value the call carries cannot reach a branch, a store or a return, so a
            # typed zero is a statement about that text and not a guess. Fail closed - unproved, or no
            # unit file, and the row keeps the refusal below with its existing wording.
            if callee and callee_param_written_first(callee, callee_entry, pn):
                _ty91 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                if not _ty91:
                    _all91 = callee_param_types(callee.get('header'), callee.get('name')) or []
                    _ty91 = (_all91[len(_all91) - len(tail) + _ti]
                             if _all91 and len(_all91) >= len(tail) else '') or ''
                _ty91 = _ty91.strip()
                if _ty91.endswith('*'):
                    vals.append('(%s)0' % _ty91[:-1].strip())
                else:
                    vals.append('0u')
                notes.append(
                    'gives the callee its stack argument %s a typed zero: its own unit assigns that '
                    'parameter before any read of it%s, so the value this call carries cannot reach a '
                    'branch, a store or a return' % (pn, (' (declared %s)' % _ty91) if _ty91 else ''))
                continue
            return None, ('callee parameter %s has no pushed word behind it ([esp+0x%x] needs element '
                          '%s of the %d word(s) this site pushed)'
                          % (pn, _off58, _k58 if _k58 is not None else 'an unaligned offset',
                             len(pushed)))
        # PASS 93: a tail call is a jmp, so [esp+0xN] at the callee's entry is [sp0+0xN] of THIS unit's
        # own frame - the reading pass 78 already makes for a name spelled arg_0xN. The residue names the
        # same words with the callee's own words (arg1, param_1), and the callee's adapter says where they
        # come from (`const uint32_t arg1 = rd32(sp0 + 0x4u);`), which is the evidence the frame route
        # needs. Only on a tail call, only with the statement, and the frame buffer's span moves with the
        # access or the call compiles and reads past the end of pnx_frame at runtime.
        if tail_frame and frame is not None and callee_entry:
            _off93 = callee_param_frame_offset(callee_entry, pn)
            if _off93 is not None:
                _sp93, _used93 = frame
                _nm197c = frame_input_197(frame_args, body_text, _off93, entry)
                if _nm197c is not None:
                    vals.append(_nm197c)
                    notes.append(
                        'gives the callee its stack argument %s the word the SHIM marshalled from '
                        'the real frame at [esp+0x%x]: %s is a parameter this unit receives, not a '
                        'read of the buffer it zeroes, and the callee own adapter assigns that '
                        'parameter from sp0+0x%x' % (pn, _off93, _nm197c, _off93))
                    continue
                vals.append('xi_ld32(pnx_sp0 + (%d))' % _off93)
                if _off93 + 4 > _sp93[1]:
                    _sp93[1] = _off93 + 4
                if _off93 < _sp93[0]:
                    _sp93[0] = _off93
                _used93[0] = True
                notes.append('gives the callee its stack argument %s by reading [sp0+0x%x] of THIS '
                             'unit\'s own frame: the call is a tail call, so esp was never touched, and '
                             'the callee\'s own adapter assigns that parameter from sp0+0x%x'
                             % (pn, _off93, _off93))
                continue
        # PASS 99: the same evidence, on a CALL bridge. The callee says which word this parameter IS
        # (`const uint32_t arg1 = rd32(sp0 + 0x4u);`), and on a call the words at [sp0+N] at the callee's
        # entry are the ones THIS site pushed - pass 58's indexing, element N/4-1, because the helper list
        # is left-to-right in C source order and vendor layout/cow_call.h says the LAST one pushed is the
        # FIRST argument. Pass 93 already trusts that statement for a tail call; this consults it on the
        # path that was never wired to it, and pass 96 is what makes `pushed` exist here at all. Nothing
        # is invented, and a site without that many words keeps the refusal below exactly as today. The
        # arg_0xN spelling is excluded because pass 58 already handled it above.
        if pushed is not None and callee_entry and not _m58:
            _off99 = callee_param_frame_offset(callee_entry, pn)
            if _off99 is not None and _off99 >= 4 and _off99 % 4 == 0:
                _k99 = _off99 // 4 - 1
                if 0 <= _k99 < len(pushed):
                    _val99 = pushed[_k99]
                    # the callee may declare a POINTER there while the site pushed an integer word; the
                    # compile arm caught that on 0x10202110, so cross it with a uintptr_t step like every
                    # other int/pointer mix in this file (the pointer-width family is -Werror here).
                    _ty99 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
                    if not _ty99 and callee:
                        _all99 = callee_param_types(callee.get('header'), callee.get('name')) or []
                        _ty99 = (_all99[len(_all99) - len(tail) + _ti]
                                 if _all99 and len(_all99) >= len(tail) else '') or ''
                    _ty99 = _ty99.strip()
                    if _ty99.endswith('*'):
                        _val99 = '(%s)(uintptr_t)%s' % (_ty99, _val99)
                    elif ptrnames:
                        _t099 = re.match(r'^([A-Za-z_]\w*)', _val99)
                        if _t099 and _t099.group(1) in ptrnames and '(uintptr_t)' not in _val99:
                            _val99 = '(uint32_t)(uintptr_t)(%s)' % _val99
                    vals.append(_val99)
                    notes.append(
                        'gives the callee its parameter %s the word this call site pushed at [sp0+0x%x]: '
                        'the callee declares that parameter with a 32-bit read of sp0+0x%x, and element %d '
                        'of the %d-word list is that word because the LAST one pushed is the FIRST '
                        'argument (vendor layout/cow_call.h)%s'
                        % (pn, _off99, _off99, _k99, len(pushed),
                           (', crossed to %s for the pointer the callee declares' % _ty99)
                           if _ty99.endswith('*') else ''))
                    continue
        # PASS 124: the name that REFUSES the row is the name to ask about - not the one the census printed
        # (pass 117 proved the census' name and fired on nothing, because this loop refuses on the FIRST
        # unmapped name while the report quotes the LAST reason). If the callee's own unit shows the value is
        # dead on arrival, a typed zero by declared type is a claim about that text, and the row ships.
        _pr124 = unmapped_callee_param_proof(callee, callee_entry, pn)
        if _pr124:
            _ty124 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
            if not _ty124:
                _all124 = callee_param_types(callee.get('header'), callee.get('name')) or []
                _ty124 = (_all124[len(_all124) - len(tail) + _ti]
                          if _all124 and len(_all124) >= len(tail) else '') or ''
            _ty124 = _ty124.strip()
            if _ty124.endswith('*'):
                vals.append('(%s)0' % _ty124[:-1].strip())
            else:
                vals.append('0u')
            notes.append('gives the callee its parameter %s a typed zero%s: its own unit %s, so the value '
                         'this call carries cannot reach a branch, a store or a return'
                         % (pn, (' (declared %s)' % _ty124) if _ty124 else '', _pr124))
            continue
        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn
    # The callee DECLARED these parameters. A value that is a pointer by our own type claim must
    # cross to the integer the callee asked for, and a pointer parameter wants the boundary form -
    # doing it here is the only place that knows both sides (conv_args does the positional ones).
    _names = ptrnames or set()

    def _is_ptr_value(v):
        if 'XI_PTR' in v or 'xi_ld' in v or '&' == v[:1]:
            return True
        return any(re.search(r'(?<![\w.])%s\b' % re.escape(x), v)
                   for x in sorted(_names, key=len, reverse=True) if x)

    for _i, _v in enumerate(vals):
        _t = (ptypes or [None] * len(vals))[_i] if _i < len(ptypes or []) else None
        if not _t:
            continue
        if _i in shared229:
            # PASS 229: the value IS this unit's own parameter of that exact declared type, so there
            # is no boundary to cross - wrapping it would invent a cast the types do not need.
            continue
        if _t.rstrip().endswith('*'):
            if _v.startswith('&'):
                continue             # our own scratch slot for a register OUTPUT: already the right type
            if '(uintptr_t)' not in _v and _t.split()[0] not in _v:
                vals[_i] = '(%s)(uintptr_t)(%s)' % (_t, _v)
                notes.append('crosses %s to the pointer parameter %s at the boundary' % (_v[:24], pn))
        elif _is_ptr_value(_v) and '(uint32_t)(uintptr_t)' not in _v:
            vals[_i] = '(uint32_t)(uintptr_t)(%s)' % _v
            notes.append('passes the address %s to the integer parameter %s' % (_v[:24], pn))
    return vals, notes


_INT_OK_OPS = ('+', '-', '*', '/', '%', '&', '|', '^')
_INT_OK_CASTS = ('int', 'unsigned', 'signed', 'long', 'short', 'char',
                 'int8_t', 'int16_t', 'int32_t', 'int64_t',
                 'uint8_t', 'uint16_t', 'uint32_t', 'uint64_t')
_INT_OK_LEAF = re.compile(r'(?:0x[0-9a-fA-F]+|\d+)[uUlL]*$')
_INT_OK_LOAD = re.compile(r'(?:xi_(?:ld8|ld16|ld32|ld64|ldf32|ldf64)|'
                          r'XI_GLOBAL\s*\(\s*(?:u?int(?:8|16|32|64)_t|unsigned|signed|char|short)'
                          r'(?:\s+long)?\s*,)[^;]*\)$')



def rebind_int_expr(e, types, depth=0):
    """PASS 60: is this expression provably a 32-bit guest integer value?

    Used for `self = <expr>` in a block-entry case, which is emitted as XI_CAST(<class> *, <expr>) and
    therefore wants a guest ADDRESS (xi_native.h:56 adds XI_BASE to a (uint32_t) of the operand). The
    leaves this accepts are the things the model already types as 32-bit integers - an integer literal, a
    load (xi_ld*/XI_GLOBAL), or a bare name present in `types` as uint32_t, which is what the unit's
    locals, parameters, stack words and machine/in_ inputs all are (nativeize.py:3052-3059). Everything
    else refuses: a host-pointer crossing, an unmodelled call, a comma, a comparison, a ternary, a field
    read through `->`, or anything past a bounded depth. It is deliberately NOT a "looks numeric" test -
    a wrong answer here hands the object pointer to a whole unit's field accesses.
    """
    if depth > 6:
        return False
    s = (e or '').strip()
    while s[:1] in ('!', '~', '-', '+'):           # a tested flag, a complement or a negation is still
        s = s[1:].strip()                          # an integer (a LEADING sign, never a binary minus)
    if not s:
        return False
    if _INT_OK_LEAF.match(s):
        return True
    if _INT_OK_LOAD.match(s):
        return True
    if re.fullmatch(r'\(\*out_(?:eax|ecx|edx)\)', s):
        return True                                # REGWORD PASS: the register word, a uint32_t slot
    if re.fullmatch(r'[A-Za-z_]\w*', s):
        return (types or {}).get(s) == 'uint32_t'
    # one balanced pair of outer parentheses, and only if it really wraps the whole expression
    if s.startswith('(') and s.endswith(')'):
        d, whole = 0, True
        for i, ch in enumerate(s):
            if ch == '(':
                d += 1
            elif ch == ')':
                d -= 1
                if d == 0 and i != len(s) - 1:
                    whole = False
                    break
        if whole:
            return rebind_int_expr(s[1:-1], types, depth + 1)
    # a plain integer cast
    m = re.match(r'^\(\s*([A-Za-z_]\w*(?:\s+[A-Za-z_]\w*)?)\s*\)(.*)$', s, re.S)
    if m and m.group(1).split()[0] in _INT_OK_CASTS:
        return rebind_int_expr(m.group(2), types, depth + 1)
    # a top-level integer operator: split on the LOWEST precedence first so the tree is the C one
    for ops in (('+', '-'), ('*', '/', '%'), ('&', '|', '^')):
        d, i = 0, len(s) - 1
        while i > 0:
            ch = s[i]
            if ch == ')':
                d += 1
            elif ch == '(':
                d -= 1
            elif d == 0 and ch in ops:
                left, right = s[:i], s[i + 1:]
                if not left.strip():              # unary minus/plus/bitwise-not
                    if ch in ('+', '-', '&', '~'):
                        return rebind_int_expr(right, types, depth + 1)
                    return False
                if rebind_int_expr(left, types, depth + 1) \
                        and rebind_int_expr(right, types, depth + 1):
                    return True
                return False
            i -= 1
    return False


# PASS 224: the CRT list measured off the LIBRARY the prover links, not written from memory.
# EVIDENCE: dumpbin /linkermember:1 <Windows Kits>/Lib/10.0.26100.0/ucrt/x86/libucrt.lib (2,382 defined symbols
# parsed) intersected with the names the registry has given installed units - build/crtname224.py, and the list
# below is read out of build/crtname224.json by this patch script, so the rule and its evidence cannot drift apart.
# It is the ctype / wchar / locale / multibyte family the hand-written CRT_NAMES never carried, and it is why
# `wctomb` reached the tree and cost two gold rows (notes/BLOCKED.csv, pass 221).
CRT_NAMES_MEASURED224 = frozenset((
    'isalnum',
    'isalpha',
    'isdigit',
    'islower',
    'isprint',
    'isspace',
    'iswctype',
    'iswprint',
    'iswspace',
    'mbstowcs',
    'mbtowc',
    'raise',
    'rand',
    'setlocale',
    'signal',
    'srand',
    'terminate',
    'tolower',
    'toupper',
    'wctomb',
))
STUB_CRT224 = (os.environ.get('PNX_CRTNAME224') or '1').strip().lower() not in ('0', 'off', 'no', 'false')


def _is_crt_name(nm):
    """Would a free function called this collide with a declaration the headers already give us?"""
    if not nm:
        return False
    if nm in CRT_NAMES:
        return True
    if STUB_CRT224 and nm in CRT_NAMES_MEASURED224:      # PASS 224: measured off libucrt.lib, not remembered
        return True
    return nm.startswith(CRT_PREFIX) or nm in ('main', 'wmain')


def split_base_off(expr):
    """`a + 0x10u` -> (a, '+', 0x10u) splitting only at an operator outside every parenthesis.

    A split on the first +/- anywhere would cut `(x + 1) - 4` in the wrong place and quietly change
    what the guest computed, which is the kind of wrong-that-compiles we are trying to eliminate.
    """
    depth = 0
    for i, ch in enumerate(expr):
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
        elif ch in '+-' and depth == 0 and i > 0:
            if expr[:i].strip():
                return expr[:i].strip(), ch, expr[i + 1:].strip()
    return expr.strip(), None, None


def split_args(argstr):
    """Split on TOP-LEVEL commas only, so a nested call or array literal stays intact."""
    out, depth, cur = [], 0, ''
    for ch in argstr:
        if ch in '([{':
            depth += 1
            cur += ch
        elif ch in ')]}':
            depth -= 1
            cur += ch
        elif ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


CONST_OK = re.compile(r'^[0-9a-fA-Fx+\-*/()\s]+$')


def const_int(txt):
    """Fold a displacement the compiler can fold: digits, hex, u suffixes and + - * / ( ) only.

    None means the expression names something the walk has to compute, and an offset like that is
    not ours to guess - the caller refuses the unit rather than emitting a plausible-looking slot.
    """
    if txt is None:
        return 0
    t = txt.strip()
    if not t:
        return 0
    # a cast to an INTEGER type is a no-op on a constant, and Ghidra puts one on every array index
    # (`4u * (uint32_t)(2)`). Integer types only: folding a (float) would change the value.
    t = re.sub(r'\(\s*(?:(?:const|volatile|unsigned|signed)\s+)*'
               r'(?:u?int(?:8|16|32|64)_t|size_t|uintptr_t|intptr_t|char|short|int|long)'
               r'\s*\)', '', t)
    t = t.replace('u', '').replace('U', '')
    if not CONST_OK.match(t):
        return None
    try:
        return int(eval(t, {'__builtins__': {}}, {}))   # noqa: S307 - charset above admits no names
    except Exception:                                    # noqa: BLE001
        return None


# --- the esp walk (pass 25). The gate above keeps one number and folds with sp0 -> 0, so a write
# whose right hand side goes through a local the lift introduced is beyond it and the unit refuses
# with 'needs a real walk'. This is that walk: names are bound to a CONSTANT OFFSET FROM THE ENTRY
# ESP, and a value that is not affine over the entry esp (a load, a call, a multiply - the alloca
# family, where the frame size is a runtime number) stays UNKNOWN and keeps refusing.
ESP_UNKNOWN = None
_ESP_MEMOP = re.compile(r'\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(')
_ESP_WRITE = re.compile(r'^\s*g->esp\s*(=|\+=|-=)\s*([^;]+);\s*(?:/\*.*\*/\s*)?$')
_ESP_DECL = re.compile(r'^\s*(?:const\s+)?(?:uint32_t|uintptr_t|int|unsigned)\s+(\w+)\s*=\s*'
                       r'([^;]+);\s*$')
# PASS 69: cow_frame's own call form and its capture. The lift writes both `cow_frame(g, sp0, N)`
# and `const uint32_t buf = cow_frame(g, g->esp, N)` - the same move, spelled with either base, and
# sometimes captured into a local that the very next line assigns to g->esp. Accept both bases, and
# keep the captured name in its own group so the walk can bind it instead of meeting it as a write of
# an unknown value.
_ESP_FRAME = re.compile(r'^\s*(?:(?:const\s+)?(?:uint32_t|uintptr_t|int|unsigned)\s+(?P<cap>\w+)\s*=\s*)?'
                        r'cow_frame\s*\(\s*g\s*,\s*(?:sp0|g->esp)\s*,\s*(?P<size>[^;]+?)\s*\)\s*;\s*$')
# a line that only READS the stack pointer: a call, with no assignment to g->esp anywhere on it
_ESP_CALREAD = re.compile(r'\bcow_[\w]*\s*\(')
_ESP_CALLRHS149 = re.compile(r'\b\w+\s*\(')
_ESP_ASSIGN = re.compile(r'^\s*(\w+)\s*=(?!=)\s*([^;]+);\s*$')
_ESP_HEAD = re.compile(r'^(?:\} )?(?:else|if|for|while|switch|do|case\b|default\b)')
_ESP_CAST = re.compile(r'\(\s*(?:const\s+)?(?:u?int(?:8|16|32|64)_t|uintptr_t|intptr_t|size_t|'
                       r'unsigned|signed|long|char|short|float|double)\s*\)')
_ESP_BASENAME = re.compile(r'\bg->esp\b|\bsp0\b|\bsp1\b|\bsp2\b|\bsaved_esp\b|\bprologue_esp\b')


def esp_affine(expr, env):
    """The constant offset of `expr` from the entry esp, or ESP_UNKNOWN.

    An evaluator, not a pattern: + - unary minus parentheses and the AND/NOT the stack aligners use.
    `g->esp` is one ATOM (it is replaced by a name before parsing, or the arrow reads as a subtraction
    and every push and pop folds to unknown). Masking a value the walk KNOWS is exact uint32
    arithmetic; masking one it does not know stays unknown, and that distinction is the rule.
    """
    s = (expr or '').strip()
    if not s:
        return ESP_UNKNOWN
    s = re.sub(r'\b0x([0-9a-fA-F]+)[uU]*\b', lambda m: str(int(m.group(1), 16)), s)
    s = re.sub(r'(?<=\d)[uU]\b', '', s)
    s = s.replace('g->esp', '__ESP__').replace('g -> esp', '__ESP__')
    s = _ESP_CAST.sub('', s)
    if not re.fullmatch(r"[\w\s+\-()&~]*", s):
        return ESP_UNKNOWN
    toks = re.findall(r'\(|\)|&+|~|[A-Za-z_]\w*|[+\-]|\d+', s)
    if any(t in ('|', '^', '*', '/', '%', '<', '>', '=') for t in toks):
        return ESP_UNKNOWN
    mask = (1 << 32) - 1
    i = 0

    def atom(t):
        if t.isdigit():
            return int(t) & mask
        if t == '__ESP__':
            return env.get('g->esp', ESP_UNKNOWN)
        return env.get(t, ESP_UNKNOWN)

    def unary():
        nonlocal i
        if i < len(toks) and toks[i] == '~':
            i += 1
            v = unary()
            return ESP_UNKNOWN if v is ESP_UNKNOWN else (~v) & mask
        if i < len(toks) and toks[i] == '-':
            i += 1
            v = unary()
            return ESP_UNKNOWN if v is ESP_UNKNOWN else (-v) & mask
        if i < len(toks) and toks[i] == '(':
            i += 1
            v = add()
            if v is ESP_UNKNOWN or i >= len(toks) or toks[i] != ')':
                return ESP_UNKNOWN
            i += 1
            return v
        if i >= len(toks):
            return ESP_UNKNOWN
        t = toks[i]
        i += 1
        return atom(t)

    def ands():
        nonlocal i
        v = unary()
        while v is not ESP_UNKNOWN and i < len(toks) and toks[i].startswith('&'):
            if len(toks[i]) != 1:
                return ESP_UNKNOWN               # && is a condition, not a mask
            i += 1
            r = unary()
            v = ESP_UNKNOWN if r is ESP_UNKNOWN else (v & r) & mask
        return v

    def add():
        nonlocal i
        v = ands()
        while v is not ESP_UNKNOWN and i < len(toks) and toks[i] in ('+', '-'):
            op = toks[i]
            i += 1
            r = ands()
            if r is ESP_UNKNOWN:
                return ESP_UNKNOWN
            v = (v + r) & mask if op == '+' else (v - r) & mask
        return v

    val = add()
    if not isinstance(val, int) or i != len(toks):
        return ESP_UNKNOWN
    # an offset from the entry esp is signed: `sp0 - 0x228u` is -552, which is what the frame code
    # below expects, and a mask that wraps past 2**31 is a frame address below sp0, not a huge number
    return val - (1 << 32) if val >= (1 << 31) else val


def esp_walk_lines(lines):
    """Per-line esp offsets in the SAME convention the gate uses (_cur = bytes below the entry esp),
    or None when some line cannot be placed. It only ever runs when the cheap fold gave up."""
    env = {'sp0': 0, 'g->esp': 0}
    at, cur, brace = [], 0, 0
    cf = []
    # PASS 69: a comment is not a statement. The per-line `/* ... */` strip below only removes a comment
    # that OPENS AND CLOSES on its own line, so the continuation lines of a block comment reach the walk
    # as code, and the rule at the bottom refuses any line that names g->esp without a load or a store -
    # so a paragraph of lift prose (10152a60: 'We need to ensure g->esp is correct after the call.')
    # defeats a walk that has nothing to say about prose. Track the block state across lines.
    in_block = False
    for ln in lines:
        at.append(cur)
        code = re.sub(r'/\*.*?\*/', '', ln)
        if in_block:
            _end = code.find('*/')
            code = '' if _end < 0 else code[_end + 2:]
            if _end >= 0:
                in_block = False
        elif '/*' in code:
            code = code[:code.index('/*')]
            in_block = True
        code = code.rstrip()
        if not code.strip():
            continue
        stripped = code.strip()
        if _ESP_HEAD.match(stripped):
            cf.append(brace + 1)
        in_cf = any(m <= brace for m in cf)
        brace += code.count('{') - code.count('}')
        cf[:] = [m for m in cf if m <= brace]
        m = _ESP_WRITE.match(code)
        if m:
            op, rhs = m.group(1), m.group(2)
            if in_cf:
                return None                      # an esp move on one path only: this walk has one path
            env['g->esp'] = -cur                 # the expression speaks offsets; cur speaks bytes below
            if op == '=':
                v = esp_affine(rhs, env)
            else:
                d = esp_affine(rhs, env)
                if d is ESP_UNKNOWN:
                    return None
                # `g->esp += N` pops and `g->esp -= N` pushes: the NEW esp is the old one moved by N.
                # The cheap fold had no case for either form at all, which is why they refused.
                v = (-cur + d) if op == '+=' else (-cur - d)
            if v is ESP_UNKNOWN:
                return None
            cur = -v
            env['g->esp'] = v
            continue
        m = _ESP_FRAME.match(code)
        if m:
            v = esp_affine(m.group('size'), {'sp0': 0})
            if v is ESP_UNKNOWN and re.search(r'\w', m.group('size')):
                return None
            cur = -(v if v is not ESP_UNKNOWN else 0)
            env['g->esp'] = -cur
            if m.group('cap'):
                # PASS 69: cow_frame RETURNS the address it moved esp to (vendor layout/cow_call.h:157),
                # so the local that captured it names exactly this place. Binding it here is what lets
                # the next line, `g->esp = buf`, be a move the walk can place rather than a write of an
                # unknown value.
                env[m.group('cap')] = cur
            continue
        m = _ESP_DECL.match(code)
        if m and _ESP_BASENAME.search(m.group(2)):
            if _ESP_MEMOP.search(m.group(2)):
                continue       # a stack ACCESS, not a binding: legal, and says nothing about the esp
            v = ESP_UNKNOWN if in_cf else esp_affine(m.group(2), env)
            if v is ESP_UNKNOWN:
                return None
            env[m.group(1)] = v
            continue
        m = _ESP_ASSIGN.match(code)
        if m and m.group(1) not in ('sp0', 'g->esp'):
            name, rhs = m.group(1), m.group(2)
            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:
                v = esp_affine(rhs, env)
                if v is ESP_UNKNOWN:
                    # PASS 149: a CALL is not a frame binding. This line
                    #   t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, ...);
                    # names a frame base only INSIDE the argument list, so what the variable
                    # receives is the callee's return value - not a place in the frame. The
                    # walk already accepts that a line may READ the frame without moving it
                    # (_ESP_MEMOP exempts a load or a store for the same reason); a call
                    # argument is that same kind of read. Forget the name, which is exactly
                    # what the else branch below does for a re-assigned local, and keep
                    # walking. It sits inside `if v is ESP_UNKNOWN`, so it can only replace
                    # a refusal with a continuation - never the other way round.
                    if _ESP_CALLRHS149.search(rhs):
                        env.pop(name, None)
                        continue
                    return None                  # it feeds the frame and we cannot place it
                env[name] = v
            else:
                env.pop(name, None)              # re-assigned: no longer a frame address at all
            continue
        if re.search(r'(?<![\w.])g->esp\b', code) and not _ESP_MEMOP.search(code):
            # PASS 69: reading the stack pointer is not moving it. The generated bridges hand g->esp to a
            # callee as an argument (`cow_bridge_x(g, ..., g->esi, g->edx, g->esp, 0u)`), which is the
            # same kind of line as the guest accesses exempted above: it says where a value came from,
            # not where esp went. Exempt only a line that CALLS a cow_ helper and does not assign to
            # g->esp - an actual move still falls through to the refusal, unchanged.
            if not (_ESP_CALREAD.search(code)
                    and not re.search(r'(?<![\w.])g->esp\s*(=|\+=|-=)', code)):
                return None
    return at


def find_accesses(text):
    """Every guest access with a BALANCED-PAREN scan -> (op, args, start, end).

    The old regexes used [^,()]* for the base, which silently cannot see `(uint32_t)(x)`; this is
    the matcher that does, and it is what the 647 'nested or non-literal base' refusals need.
    """
    for op in ACCESS_OPS:
        for m in re.finditer(r'\b%s\s*\(' % op, text):
            i = m.end() - 1
            depth = 0
            for j in range(i, len(text)):
                if text[j] == '(':
                    depth += 1
                elif text[j] == ')':
                    depth -= 1
                    if depth == 0:
                        yield op, split_args(text[i + 1:j]), m.start(), j + 1
                        break

FLOAT_WRITE_OPS = {'wrf32', 'wrf64', 'wrf80'}
# PASS 212: the C type the FLOAT storer takes, which is not the integer of the access width. xi_stf32 takes a
# float and xi_stf64 / xi_st80 take a double (src/native/include/xi_native.h:191-192, :362), so casting the
# value to uint32_t truncates it before the memcpy and the judge sees a store side A never made.
FLOAT_STORE_VALUE_TYPES212 = {'wrf32': 'float', 'wrf64': 'double', 'wrf80': 'double'}
# the Ghidra lifts name their integer type CowU32; a native unit has no reason to know that word
GUEST_typedefS = [('CowU64', 'uint64_t'), ('CowU32', 'uint32_t'), ('CowU16', 'uint16_t'),
                  ('CowU8', 'uint8_t'), ('CowS32', 'int32_t'), ('CowAddr', 'uint32_t')]
# x87 / float-stack helpers: a native unit may not use these until docs/FLOAT_RULE.md's model lands
# PASS 158: `frnd` and `fist64` join the modelled set. The vendor defines them as pure
# functions of the control word (runtime/guest.h:247 `frnd(g,x) == frnd_cw(g->fcw,x)`, :267
# `fist64(g,x) == fist64_cw(g->fcw,x)`), which is the same fact the shipped `fist32` row already
# stands on, and a native unit owns the control word as pnx_fcw. See the rewrite table below.
X87_SUPPORTED = ('fr', 'fpush', 'fpop', 'ST', 'fist32', 'frnd', 'fist64', 'fcom')


def _balanced_args(text, open_idx):
    '''Index just past the matching close paren of the '(' at open_idx, or -1.'''
    depth, j = 0, open_idx
    while j < len(text):
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
            if depth == 0:
                return j + 1
        j += 1
    return -1


def x87_rewrite(rest, hazards=None):
    '''Rewrite the modelled x87 helpers. Returns (text, unsupported_or_None).

    `hazards` is the caller frame hazard list (optional, so the other callers are unchanged): the
    FCOM arm below records its claim there, the way the x87 pass does everywhere else.
    '''
    names = set(re.findall(r'\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\w+|fr|fr_cw|fcom\w*|fscale|'
                           r'fprem|fist32|fist64|frnd|(?<![\w.])ST)\s*\(', rest))
    names = {n.split('(')[0].strip() for n in names}
    bad = sorted(n for n in names if n not in X87_SUPPORTED)
    if bad:
        return rest, bad
    out = rest
    # fr(g, x) -> xi_fr(pnx_fcw, x); fpush(g, v) -> xi_fpush(pnx_st, &pnx_top, v)
    for nm, repl in (('fr', lambda a: 'xi_fr(pnx_fcw, %s)' % a),
                     # fist32(g, x) -> xi_fist32(pnx_fcw, x): the vendor's own form is
                     # fist32_cw(g->fcw, x) (runtime/guest.h:266), and pnx_fcw IS the control word the
                     # shim seeded from g->fcw. The leading `g,` is dropped here as well as in the
                     # shared path, so the rewrite stays right if that ever changes.
                     ('fist32', lambda a: 'xi_fist32(pnx_fcw, %s)'
                      % re.sub(r'^\s*g\s*,\s*', '', a)),
                     # PASS 158: the two control-word helpers the table was missing. The vendor's own
                     # definitions are runtime/guest.h:247 `RT_INLINE double frnd(Guest* g, double x)
                     # { return frnd_cw(g->fcw, x); }` and :267 `fist64(g,x) { return fist64_cw(...) }`
                     # -- a function of the control word and the value, with the Guest used only to
                     # reach g->fcw. xi_frnd_cw is already in xi_native.h (xi_fist32 calls it); its
                     # int64 twin xi_fist64 is transcribed there in the same block. Like the fist32
                     # row above, the leading `g,` is dropped here as well as in the shared path, so
                     # the rewrite stays right if that ever changes.
                     ('frnd', lambda a: 'xi_frnd_cw(pnx_fcw, %s)'
                      % re.sub(r'^\s*g\s*,\s*', '', a)),
                     ('fist64', lambda a: 'xi_fist64(pnx_fcw, %s)'
                      % re.sub(r'^\s*g\s*,\s*', '', a)),
                     ('fpush', lambda a: 'xi_fpush(pnx_st, pnx_top, %s)' % a)):
        pat = re.compile(r'(?<![\w.])%s\s*\(' % nm)
        pos = 0
        while True:
            m = pat.search(out, pos)
            if not m:
                break
            end = _balanced_args(out, m.end() - 1)
            if end < 0:
                pos = m.end()
                continue
            inner = out[m.end():end - 1].strip()
            if not inner.startswith('g'):
                pos = m.end()
                continue
            parts = split_args(inner)
            if len(parts) != 2 or parts[0].strip() != 'g':
                pos = m.end()
                continue
            out = out[:m.start()] + repl(parts[1].strip()) + out[end:]
            # resume AT the replacement, not past it: a nested `fr(g, fr(g, x))` begins inside the
            # 15-character `xi_fr(pnx_fcw, ` prefix we just wrote, and skipping it refused the unit
            # for a helper we already model (564 of them). Our own output cannot re-match: the
            # matcher needs a word boundary before the name, and `xi_fr(` has none.
            pos = m.start()
    # PASS 164: FCOM. The vendor sets three condition bits and nothing else
    # (runtime/guest.h:219-226, quoted in build/patch_fcom164.py), and this tree already ships that
    # comparison as xi_fsw (src/native/include/xi_native.h:273). So emit xi_fsw with the top and
    # exception terms zeroed and write the bits in the GUEST spelling, which the machine-write pass
    # (:4843) turns into through-parameters the shim copies back - the idiom the cow_ forms above
    # use on purpose (:2941). The evaluation happens once, in the helper call.
    #
    # Fail-closed on two facts read off the body BEFORE anything is emitted: the call must be a
    # complete statement (an fcom inside an expression would gain a brace it does not own, and
    # `else fcom(...);` would leave two of the three assignments outside the else), and the lift must
    # not mention g->c0..c3 anywhere. A native unit reads a machine scalar as its value AT ENTRY
    # (:4848), so a unit that both sets and inspects the flags would compare a value this block never
    # produced - those rows keep the refusal sentence that _surv below still raises.
    _fcom_pat164 = re.compile(r'(?<![\w.])fcom\s*\(')
    _has_flags164 = bool(re.search(r'\bg->(?:c0|c1|c2|c3)\b', out))
    _done164 = 0
    _pos164 = 0
    while not _has_flags164:
        _m164 = _fcom_pat164.search(out, _pos164)
        if not _m164:
            break
        _end164 = _balanced_args(out, _m164.end() - 1)
        if _end164 < 0:
            _pos164 = _m164.end()
            continue
        _A164 = [a.strip() for a in split_args(out[_m164.end():_end164 - 1])]
        _ls164 = out.rfind('\n', 0, _m164.start()) + 1
        _tail164 = out[_end164:_end164 + 8]
        _stmt164 = (out[_ls164:_m164.start()].strip() == '' and _tail164.lstrip().startswith(';'))
        if len(_A164) != 3 or _A164[0] != 'g' or not _stmt164:
            _pos164 = _m164.end()
            continue
        out = (out[:_m164.start()]
               + ('{ const uint16_t pnx_fcom_ = xi_fsw(%s, %s, 0u, 0u, 0u); '
                  'g->c3 = (uint32_t)((pnx_fcom_ >> 14) & 1u); '
                  'g->c2 = (uint32_t)((pnx_fcom_ >> 10) & 1u); '
                  'g->c0 = (uint32_t)((pnx_fcom_ >> 8) & 1u); }' % (_A164[1], _A164[2]))
               + out[_end164:])
        _done164 += 1
        _pos164 = _m164.start()
    if _done164 and hazards is not None:
        hazards.append('models fcom by writing the three condition bits the vendor sets '
                       '(runtime/guest.h:219-226) from the shipped xi_fsw comparison, as machine '
                       'outputs the shim copies back; the body mentions g->c0..c3 nowhere else, so '
                       'nothing can read a value this block did not produce (the judge decides)')
    # ST(i) is the vendor's own macro (runtime/guest.h: (g->st[(g->top+(i))&7u])). It reads the
    # stack the shim owns, so it becomes a call to xi_st with the same index
    out = re.sub(r'(?<![\w.])ST\s*\(\s*([^()]*?)\s*\)', r'xi_st(pnx_st, pnx_top, \1)', out)
    out = re.sub(r'(?<![\w.])fpop\s*\(\s*g\s*\)', 'xi_fpop(pnx_st, pnx_top)', out)
    # the cow_-spelled x87 helpers. Each form is rewritten ONLY when its argument list matches the
    # vendor's signature exactly - the first argument must be literally `g` and the count must be
    # right - because anything else has to stay in the text for the leftover-plumbing gate to refuse
    # (fail-closed: a half-matched x87 helper would silently change what the unit computes).
    #
    # They are emitted in the GUEST's spelling of the state (g->top, g->fswx, g->c0..c3) on purpose:
    # this function runs before the machine read pass (transpile at :2795), so the rules that already
    # turn a machine scalar into a shim-filled input parameter do the rest, and `g->top` is taken by
    # the substitution immediately below to the unit's OWN stack.
    # `_want` counts the VALUES after the leading Guest argument is consumed, so a form whose
    # argument list is anything else stays in the text and is refused downstream.
    for _cow, _want, _make in (
            ('cow_take_float', 0, lambda A: 'xi_fpop(pnx_st, pnx_top)'),
            ('cow_ret_float', 1, lambda A: 'xi_fpush(pnx_st, pnx_top, %s)' % A[0]),
            ('cow_fsw', 3, lambda A: 'xi_fsw(%s, %s, g->top, %s, g->fswx)' % (A[0], A[1], A[2])),
            ('cow_fsw_g', 1, lambda A: 'xi_fsw_g(g->c3, g->c2, g->c1, g->c0, g->top, %s, g->fswx)'
                                       % A[0])):
        _pat = re.compile(r'\bcow_%s\s*\(' % _cow.replace('cow_', ''))
        _pos = 0
        while True:
            _m = _pat.search(out, _pos)
            if not _m:
                break
            _end = _balanced_args(out, _m.end() - 1)
            if _end < 0:
                _pos = _m.end()
                continue
            _A = [a.strip() for a in split_args(out[_m.end():_end - 1])]
            if len(_A) == _want + 1 and _A[0] == 'g':
                _A = _A[1:]                    # consume the Guest, keep the VALUES
            elif _cow == 'cow_take_float' and len(_A) == 1 and _A[0] == 'g':
                _A = []
            else:
                _A = None
            if _A is None:
                _pos = _m.end()
                continue
            out = out[:_m.start()] + _make(_A) + out[_end:]
            # resume AT the replacement (the pass-24 lesson in the fr/fpush loop above): a nested
            # cow_fsw(g, cow_take_float(g), b, 1u) begins inside the text we just wrote
            _pos = _m.start()
    # the state the helpers used to reach through g. Both are PARAMETERS THE SHIM OWNS (it seeds and
    # copies them back), so they are already pointers: taking & of one is a pointer-to-pointer.
    out = re.sub(r'\bg->st\s*\[', 'pnx_st[', out)
    out = re.sub(r'\bg->top\b', '(*pnx_top)', out)
    out = re.sub(r'\bg->fcw\b', 'pnx_fcw', out)
    _surv = sorted({m.group(1) for m in re.finditer(
        r'(?<![\w.])(fpush|fpop|fstcw|fldcw|fstsw|x87_\w+|fr|fr_cw|fcom\w*|fscale|fprem|fist32|ST)\s*\(',
        out)} | {'g->' + m for m in re.findall(r'\bg->(st|top|fcw)\b', out)})
    return out, (None if not _surv else _surv)


# the four x87 helpers the lifts spell with a cow_ name (layout/cow_rise.h:80 and :93,
# layout/cow_call.h:138 and :143). They are not opcodes, so X87_USE never saw them and the units
# never entered the x87 path at all - they were refused later for naming cow_fsw and a bare `g`.
#
# DELIBERATELY a SEPARATE pattern, not an edit to X87_USE. X87_USE drives two things: it sets
# x87_state (which is what gives a unit the pnx_st/pnx_top/pnx_fcw parameters these rewrites name),
# and it is also a HARD REFUSAL at transpile:3074 that scans text whose comments are still in it.
# Folding the cow_ names into X87_USE would therefore let a lift that only MENTIONS cow_fsw in a
# comment - the vendor's comments quote the guest disassembly - lose its unit. So the state trigger
# below asks X87_USE or X87_COW_NAMES, and the refusal keeps asking X87_USE alone.
X87_COW_NAMES = re.compile(r'\bcow_(?:fsw_g|fsw|take_float|ret_float)\s*\(')
X87_USE = re.compile(r'(?<![\w.])(?:\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\w+|fr|fr_cw|fcom\w*|fscale|fprem|fist32)|ST)\s*\(')
# rise writes small displacements without the 0x (self + 8u), so both spellings are accepted
OFF = r'(?:0x([0-9a-fA-F]+)|(\d+))u?'
# A file-scope symbol we invent must not be one the implementation already owns. `_errcode` is
# defined by libucrt (fpexcept.obj) and silently made the whole 1,223-object x64 DLL fail to link.
C_KEYWORDS = {'if', 'else', 'switch', 'case', 'default', 'for', 'while', 'do', 'return', 'break',
              'continue', 'goto', 'sizeof', 'typedef', 'struct', 'union', 'enum', 'static',
              'extern', 'const', 'volatile', 'register', 'inline', 'void', 'char', 'short', 'int',
              'long', 'float', 'double', 'signed', 'unsigned', 'auto'}


_LIFT_ADDR = None


def lift_addr(name):
    """COW_ADDR_LIFT_10578158 -> '0x10578158u' from the vendor's generated table, or None.

    A native unit has to compile on its own, so it cannot lean on a header only the judge tree
    carries - and a native unit naming a vendor generated file at all is the guest model leaking in
    by the back door. The generator's own file is read once (read only) and the NAME becomes the
    LITERAL it stands for.
    """
    global _LIFT_ADDR
    if _LIFT_ADDR is None:
        _LIFT_ADDR = {}
        for rel in (os.path.join('build', 'cycle', 'rise_tree', 'lifted_addresses.h'),
                    os.path.join('layout', 'lifted_addresses.h')):
            p = os.path.join(VENDOR, rel)
            if not os.path.exists(p):
                continue
            for m in re.finditer(r'#define\s+(COW_ADDR_LIFT_\w+)\s+(0x[0-9a-fA-F]+)u?',
                                 open(p, encoding='utf-8', errors='replace').read()):
                _LIFT_ADDR.setdefault(m.group(1), m.group(2) + 'u')
    if name in _LIFT_ADDR:
        return _LIFT_ADDR[name]
    # The table's own convention, PROVEN over all 48,900 of its defines with zero exceptions
    # (build/check_addr_convention.py): the suffix IS the address. So a name the table never emitted
    # still resolves, and a native unit depends on no generated header at all - which matters
    # because the prover's include order can put the vendor's own copy ahead of our extended one.
    tail = name[len('COW_ADDR_LIFT_'):]
    if re.fullmatch(r'[0-9a-fA-F]{1,8}', tail):
        return '0x%su' % tail.lower()
    return None


def norm(n):
    return (n or '').lower().lstrip('c_')


def load_layout():
    idx = json.load(open(LAYOUT, encoding='utf-8'))
    return {norm(k): (k, v) for k, v in idx.items()}


UNIT_DEF = re.compile(r'([\w\s\*]+?)\s+([A-Za-z_]\w*)\s*\(\s*Guest\s*\*\s*g'
                      r'\s*((?:,[^)]*)?)\)\s*\{')
NOT_THE_UNIT = ('cow_adapter_', 'cow_entry_fix_', 'cow_bridge_', 'cow_diff_', 'cow_tick',
                'cow_a_', 'cow_b_')


def _unit_defs(region):
    '''Definitions in `region` that take Guest* first and are not a vendor helper.'''
    out = []
    for m in UNIT_DEF.finditer(region):
        nm = m.group(2)
        if nm.startswith(NOT_THE_UNIT):
            continue
        out.append(m)
    return out


def pick_unit_def(txt):
    '''The unit's own function, or None. Name-agnostic, but the known prefixes still win.

    A definition named cow_fn_/cow_lift_<hex> is preferred exactly as before; the name-agnostic path
    fires only when no such name is present and there is ONE remaining Guest* definition. Two is
    ambiguity, and ambiguity is refused rather than guessed.
    '''
    region = txt.split('/* COW_ADAPTER BEGIN')[0]
    defs = _unit_defs(region)
    if not defs:
        return None
    pref = [m for m in defs if re.fullmatch(r'cow_(?:fn|lift)_[0-9a-f]+', m.group(2))]
    if pref:
        return pref[0]
    return defs[0] if len(defs) == 1 else None


def split_body(txt):
    # rise emits `uint32_t cow_fn_<e>(Guest* g)`; the Ghidra lifts emit
    # `void cow_lift_<e>(Guest* g, CowU32 param_1, ...)`; some units carry the real symbol name.
    m = pick_unit_def(txt)
    if not m:
        return None, None
    i = m.end() - 1
    depth, j = 0, i
    while j < len(txt):
        if txt[j] == '{':
            depth += 1
        elif txt[j] == '}':
            depth -= 1
            if depth == 0:
                break
        j += 1
    body = txt[i + 1:j]
    adapter = ''
    # the marker is `/* COW_ADAPTER BEGIN */` on rise units and
    # `/* COW_ADAPTER BEGIN - machine-lifted; ... */` on the Ghidra lifts; match both.
    am = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END \*/', txt, re.S)
    if am:
        adapter = am.group(0)
    return body, adapter


def member(layout, cls_key, off):
    hit = layout.get(cls_key)
    if not hit:
        return None, 'class %s not typed' % cls_key
    cname, fields = hit
    f = fields.get('0x%x' % off)
    if not f:
        return None, 'offset 0x%x not typed on %s' % (off, cname)
    return (cname, f), ''


# Does this body touch an OBJECT? A guest load or store whose address is `base +/- displacement` is a
# member access: something is being treated as a struct, so its layout is needed. Used by the class check
# below, which must not demand a layout from a unit that never does this.
#
# The frame bases are NOT objects. sp0/sp1/pnx_sp are this generators own stack model (a stack argument is
# `rd32(sp0 + 0x4u)`, which is a read of the callers frame, not of a struct), and excluding them is what
# makes the predicate mean what it says - without the exclusion, seven units whose only displacement reads
# were stack arguments were counted as needing a layout they never touch. `self` deliberately still matches:
# it is the object.
_NOT_AN_OBJECT = r'(?!sp0\b|sp1\b|pnx_sp)'
_READS_A_MEMBER = re.compile(r'\b(?:rd8|rd16|rd32|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(\s*'
                             + _NOT_AN_OBJECT + r'[A-Za-z_]\w*\s*[-+]')

# --- PASS 134: does this unit need the LAYOUT, or only the NAME? -------------------------------------
# `_READS_A_MEMBER` asks whether the unit does pointer arithmetic anywhere (any base with a displacement),
# which is the right question for the classifier and the wrong one for a struct. A member access through the
# OBJECT is what needs types/classes.h to define it; a POINTER to a type nobody laid out is legal C. This is
# the narrower predicate, at module level so the control asks the shipping function and not a copy of it.
# `self` may be the parameter or a variable rise assigned the register into, and rise routinely copies it to
# a local (`uint32_t p = self;`) before indexing - so a copy of the object counts as the object.
OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'
# PASS 148: a bitwise operator applied to a FLOAT-typed member is the guest reading the same four bytes as an
# integer. C would convert the value; the machine kept the pattern, so take the bits through the vendor's own
# cow_f2bits (src/native/include/xi_native.h:291). Fires only with a bitwise operator in the surrounding text,
# so the float view is untouched. PNX_FLOAT_BITS=0 restores the old behaviour for the control.
FLOAT_BITS_ON = (os.environ.get('PNX_FLOAT_BITS') or '1') != '0'
_OBJ_ACCESS134 = (r'rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wrf32|wrf64')


def object_member_uses(body, self_var):
    # The offsets this unit takes through the object itself: `rd32(self + 4u)`, `wr8(p + 1u)` where p was
    # copied from self, and the arrow forms `self->field` / `p->field`. Returns the list of (name, offset)
    # pairs it saw - empty means the object is only ever passed around, which needs no layout.
    body = body or ''
    names = set()
    if self_var:
        names.add(self_var)
    for m in re.finditer(r'\b(?:%s)\s+(?:const\s+)?(\w+)\s*=\s*(\w+)\s*;' % _DECL_TYPE_MULTI.strip(),
                         body):
        if m.group(2) in names:
            names.add(m.group(1))
    for m in re.finditer(r'\b(?:const\s+)?(?:uint32_t|unsigned\s+int|int)\s+(\w+)\s*=\s*(\w+)\s*;', body):
        if m.group(2) in names:
            names.add(m.group(1))
    if not names:
        return []
    alt = '|'.join(sorted((re.escape(n) for n in names), key=len, reverse=True))
    hits = []
    for m in re.finditer(r'\b(?:%s)\s*\(\s*(%s)\s*([-+])\s*(0x[0-9a-fA-F]+|\d+)u?' % (_OBJ_ACCESS134, alt),
                         body):
        hits.append((m.group(1), m.group(2) + m.group(3)))
    for m in re.finditer(r'\b(%s)\s*->\s*([A-Za-z_]\w*)' % alt, body):
        hits.append((m.group(1), '->' + m.group(2)))
    return hits


_DECL_TYPE_ALT = (r'_Bool|bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?'
                  r'|unsigned(?:\s+int)?|size_t|short|int|char|float|double')
_DECL_TYPE_MULTI = r'(?:const\s+)?(?:(?:' + _DECL_TYPE_ALT + r')\s+)+'


def _declarator_names(decl):
    """The names a declarator list declares: `i, w kind[4], u = 0` -> i, w, kind, u."""
    out = []
    depth = 0
    part = ''
    for ch in decl:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(part)
            part = ''
        else:
            part += ch
    out.append(part)
    names = []
    for p in out:
        m = re.match(r'\s*(?:\*\s*|&\s*)*([A-Za-z_]\w*)', p)
        if m:
            names.append(m.group(1))
    return names


def body_declared_names(text, max_indent=None):
    """Names a body declares for itself, INCLUDING the rest of a comma list.

    The three guards that ask this question all matched a type and a single identifier, which sees only
    the first declarator of `uint32_t i, w, kind, u, cx, esi;`. The unit then got a second copy of five
    of those names from us and the build died with 'redefinition of esi'. `max_indent` is what lets a
    caller keep its own scope rule (the register guard does not trust a declaration nested in a case).
    """
    span = '8' if max_indent is None else str(max_indent)
    out = set()
    for m in re.finditer(r'(?m)^[ \t]{0,' + span + r'}(?:const\s+)?(?:(?:' + _DECL_TYPE_ALT
                         + r')\s+)+([^;{}]*);', text):
        for n in _declarator_names(m.group(1)):
            out.add(n)
    return out


def _decl_statement(text, name):
    """Where a body declares `name` (any declarator of a list), or None. Hoist/gate use this."""
    for m in re.finditer(r'(?m)^[ \t]{0,8}(?:const\s+)?(?:(?:' + _DECL_TYPE_ALT + r')\s+)+([^;{}]*);',
                         text):
        if name in _declarator_names(m.group(1)):
            return m
    return None


MODEL_TELL107 = re.compile(r'\bGuest\s*\*|\bg\s*->'
                        r'|(?<![\w.])(?:rd|wr)(?:8|16|32|f32|f64|f80)\s*\('
                        r'|\bcow_(?:bridge_\w+|thiscall\w*|cdecl|fastcall|stdcall|call_regs|call_va'
                        r'|tailcall|take_float|give_float)\b'
                        r'|\bCOW_IMG\b|(?<![\w])sp0(?![\w])')
DEF_HEAD107 = re.compile(r'(?m)^(?:static\s+)?(?:inline\s+)?([A-Za-z_][\w\s\*]*?)\b(\w+)\s*'
                         r'\(([^;{)]*)\)\s*\{')


def _strip_comments107(text):
    t = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


_HAND_TYPED120 = None
_HAND_CONSTS120 = None


_LAYOUT_MAP125 = None


def layout_map():
    """{class: struct tag} for the typed classes whose tag types/gen_classes.py had to rename (PASS 125).

    The judge prover compiles cow_<entry>.c, which #includes the vendor's layout/cow.h (and through it
    layout/structs.h), and then OUR unit's .c, whose .h #includes the classes.h that gen_classes wrote. C allows
    one definition of a struct tag per translation unit, so a class the vendor also names - CowFrameNetClock is
    the first - has to be emitted under a different tag, and the pair is published in types/tag_map.json by the
    SAME run that wrote the header. Reading that file, rather than assuming the class name is the tag, is the
    whole rule; an absent or unreadable map means nothing was renamed, which is exactly yesterday's behaviour.
    """
    global _LAYOUT_MAP125
    if _LAYOUT_MAP125 is None:
        try:
            m = json.load(open(os.path.join(ROOT, 'types', 'tag_map.json'), encoding='utf-8'))
            _LAYOUT_MAP125 = m if isinstance(m, dict) else {}
        except Exception:                                        # noqa: BLE001
            _LAYOUT_MAP125 = {}
    return _LAYOUT_MAP125


# --- PASS 132: a vendor-branded class name is a SPELLING, not a class -------------------------------
# The hand-written models in the vendor lift name the object the way the disassembly named it
# (`COW_AS(CowFrameNetClock, ...)`). We type classes under the game word instead of the vendor's project brand
# (types/gen_classes.py rejects a branded class outright: names/original_names/oracle.jsonl has 0 classes
# beginning Cow, so the prefix is never evidence of a game class). So when a unit asks for a class that only
# exists under the branded spelling, the answer is the struct the generator actually emitted - looked up in the
# layout, never trimmed blind: the unbranded name has to be a typed class, and the branded one must not be.
# The authority is hand_typed_classes() (it reads types/layout_index.json, the same file that says what
# members exist, and caches it), so the alias and the member access can never disagree about what is typed.
# Fail-open - return the name unchanged - when the layout cannot be read, which is the pre-pass behaviour.
def layout_tag(cls):
    """The struct tag that actually exists in types/classes.h for a class we typed."""
    if not cls:
        return cls
    tag = layout_map().get(cls)
    if isinstance(tag, str) and re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*', tag):
        return tag
    # PASS 132: the vendor's brand is not part of the class's name in this tree. Resolve it against the layout
    # the generator produced, so one class can never be spelled three different ways by three different sites.
    _key132 = typed_class_name(cls)
    if _key132:
        return _key132
    return cls



def hand_typed_classes():
    """{class: {member name: offset}} for every struct types/gen_classes.py emitted; {} when unreadable.

    types/layout_index.json is generated in the SAME run as types/classes.h and types/check32.c, from
    types/fields.csv, and it carries the member NAME and C TYPE the generator actually put in the struct - not
    what the CSV rows seemed to promise. Asking it is asking what the compiled layout really has, which is the
    only thing a member access may rely on.
    """
    global _HAND_TYPED120
    if _HAND_TYPED120 is not None:
        return _HAND_TYPED120
    out = {}
    try:
        idx = json.load(open(LAYOUT, encoding='utf-8'))
        for cls, offs in (idx or {}).items():
            names = {}
            for _o, v in (offs or {}).items():
                nm = (v or {}).get('name')
                if nm:
                    names[nm] = _o
            if names:
                out[cls] = names
    except Exception:                                        # noqa: BLE001
        out = {}
    _HAND_TYPED120 = out
    return out


def hand_constants():
    """The COW_ADDR_* names THIS tree defines in types/constants.h (generated by gen_constants.py).

    An address constant is only a claim if we publish it; rd32(COW_ADDR_X) crosses only when X is one of ours,
    because XI_GLOBAL then reads the same word the vendor read at the same address, by name.
    """
    global _HAND_CONSTS120
    if _HAND_CONSTS120 is not None:
        return _HAND_CONSTS120
    s = set()
    try:
        with open(os.path.join(ROOT, 'types', 'constants.h'), encoding='utf-8', errors='replace') as fh:
            for ln in fh:
                m = re.match(r'#define\s+(COW_ADDR_\w+)\b', ln)
                if m:
                    s.add(m.group(1))
    except Exception:                                        # noqa: BLE001
        s = set()
    _HAND_CONSTS120 = s
    return s


def _hand_mask(text):
    """Comments and string bodies replaced by same-length blanks, so every OFFSET still addresses the original.

    The crossing must not rewrite inside an evidence comment (these units quote the instruction that proves each
    field, and that comment is the reason the model is trusted), and it must not quietly eat one either: a match
    whose original span contains a comment aborts the whole crossing.
    """
    out = list(text)
    i, n = 0, len(text)
    while i < n:
        if text.startswith('/*', i):
            j = text.find('*/', i + 2)
            j = n if j < 0 else j + 2
        elif text.startswith('//', i):
            j = text.find('\n', i)
            j = n if j < 0 else j
        elif text[i] == '"':
            j = i + 1
            while j < n and text[j] != '"':
                j += 2 if text[j] == '\\' else 1
            j = min(j + 1, n)
        else:
            i += 1
            continue
        for k in range(i, j):
            if out[k] != '\n':
                out[k] = ' '
        i = j
    return ''.join(out)


def _hand_paren(text, i):
    """Index just past the ')' closing the '(' at i, or -1 if it never closes."""
    depth = 0
    for k in range(i, len(text)):
        c = text[k]
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                return k + 1
    return -1


def _hand_split_top(text):
    """Split on commas at paren depth zero: a call's arguments, however nested inside each one."""
    parts, depth, last = [], 0, 0
    for k, c in enumerate(text):
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
        elif c == ',' and depth == 0:
            parts.append(text[last:k])
            last = k + 1
    parts.append(text[last:])
    return [p.strip() for p in parts]


def typed_class_name(cls, typed=None):
    # The class as types/gen_classes.py actually NAMED it, or None when we never typed it. A vendor-branded
    # spelling (Cow*, cow_*) resolves to the unbranded class we typed instead: the disassembly puts its own
    # project name in front of every type it coins, and the game's class table
    # (vendor/cow_ffxi_disassembly/names/original_names/oracle.jsonl) has 0 classes beginning Cow, so the
    # brand is a spelling and not a fact. Reused by layout_tag (the struct spelling) and by the three model
    # sites below (the "did we type this at all" test), so a class can never be resolved one way for its
    # members and another way for its tag. `typed` is hand_typed_classes(), passed by callers that have it.
    typed = hand_typed_classes() if typed is None else typed
    if cls in typed:
        return cls
    _c132 = cls or ''
    if _c132.startswith(('Cow', 'cow_')):
        _p132 = _c132[3:] if _c132.startswith('Cow') else _c132[4:]
        if _p132 and _p132 != _c132 and _p132 in typed \
                and re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*', _p132):
            return _p132
    return None


def _hand_type_of(cls, typed):
    """The C type name a native unit may use for a class WE typed, or None if we never typed it.

    classes.h declares each as `struct X`, so that is the spelling. A name beginning Cow is the exception: the
    classifier refuses a Cow-prefixed type name in a native unit (the tell that keeps the vendor's own
    CowU32/CowAddr out of src/native), so those are reached through an alias the unit's own header declares.
    """
    key = typed_class_name(cls, typed)
    if key is None:
        return None
    if re.match(r'^Cow[A-Z]', cls):
        # the classifier refuses a Cow-prefixed type name in a native unit, so the unit reaches the class
        # through an alias its own header declares; the alias keeps the model's spelling minus the brand and
        # its typedef line resolves to the struct the generator emitted (layout_tag).
        return 'Pnx' + cls[3:]
    return 'struct %s' % layout_tag(cls)


# PASS 167: three admissions hand_cross_model lacks, each with its authority ELSEWHERE IN THIS FILE, so the
# crossing stops being the only place that has to be convinced (the shapes were read off the census rows that
# name the hand-written model - build/handsim_167.py). Arm E is the region's own file-scope typedef, arm F is
# COW_IMG used as a value, arm G is a 32-bit accessor over an integer the region declares, at a constant
# displacement. Each one is a claim, never a guess: what cannot be named keeps refusing.
_HAND_LOCAL_TYPEDEF167 = re.compile(r'\btypedef\s+(?:struct|union|enum)\s*\w*\s*\{[^{}]*\}\s*(\w+)\s*;')
_HAND_LOCAL_TYPEDEF167B = re.compile(r'\btypedef\s+[A-Za-z_][\w\s\*]*\b(\w+)\s*;')
_HAND_LOCAL_TYPEDEF167C = re.compile(r'\btypedef\s+(?:struct|union|enum)\s+(\w+)\s*;')


def hand_local_typedefs(text):
    """The type names a hand-written model declares at file scope INSIDE its own region.

    The same three spellings adopt_hand_model (:3875) already recognises, kept in ONE place so the two cannot
    drift. A name in this set is the unit's own struct, not a guest class: that is why the crossing may stop
    declining on it, and adopt_hand_model is what renames it to Pnx* before the unit ships.
    """
    if not text:
        return set()
    code = _strip_comments107(text)
    return ({m.group(1) for m in _HAND_LOCAL_TYPEDEF167.finditer(code)}
            | {m.group(1) for m in _HAND_LOCAL_TYPEDEF167B.finditer(code)}
            | {m.group(1) for m in _HAND_LOCAL_TYPEDEF167C.finditer(code)})


_HAND_INT_DECL167 = re.compile(
    r'(?:^|[\s,(])(?:const\s+)?(uint32_t|uint16_t|uint8_t|int|unsigned\s+int|unsigned)\s+(\w+)\s*(?:=|,|\)|;)')
_HAND_INT_STAR167 = re.compile(r'\b(?:uint32_t|uint16_t|uint8_t|int|unsigned)\s*\*\s*(\w+)')
_HAND_ADDR167 = re.compile(r'^\s*(\w+)\s*(?:([-+])\s*(0[xX][0-9a-fA-F]+|\d+)u?)?\s*$')
_HAND_LDST167 = {'rd32': 'ld32', 'wr32': 'st32'}
# A vendor RUNTIME helper the models call, when our own header already carries a line-for-line
# transcription of it (arm H below). The twin's existence is asked of the header that defines it
# (xi_pure_helper_calls), never of this list, so the list can only ever name the pair, not vouch for it.
_HAND_RUNTIME_TWIN = (('fr_cw', 'xi_fr'),)


def _hand_int_names(text):
    """Identifiers this region declares as a plain integer VALUE.

    A name also declared with a star is dropped: a pointer is XI_PTRP's question, not this one, and taking it
    here would put an address-sized value through the wrong boundary.
    """
    if not text:
        return set()
    masked = _hand_mask(text)
    out = {m.group(2) for m in _HAND_INT_DECL167.finditer(masked)}
    for m in _HAND_INT_STAR167.finditer(masked):
        out.discard(m.group(1))
    return out


def _hand_img_value(arg, consts):
    """Arm F: may this COW_IMG(...) be crossed to the address it names? Returns None to keep refusing.

    The three admissible spellings, and no others, are the ones transpile already trusts at :7195-7209: a hex
    literal, a COW_ADDR_LIFT_<hex> that lift_addr resolves, or a COW_ADDR_* this tree PUBLISHES in
    types/constants.h. Anything else means we do not know the address, so the value stays and the tell test
    refuses the row.
    """
    a = (arg or '').strip()
    if not a:
        return None
    if re.fullmatch(r'0[xX][0-9a-fA-F]+[uU]?', a):
        _t167 = a.rstrip('uU') + 'u'
        return _t167, ('COW_IMG(%s) used as a value became the guest address %s' % (a, _t167)), _t167
    if re.fullmatch(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', a):
        _t167 = lift_addr(a)
        if _t167:
            return _t167, ('COW_IMG(%s) used as a value became %s' % (a, _t167)), _t167
        return None
    if re.fullmatch(r'COW_ADDR_\w+', a) and a in (consts or ()):
        return a, ('COW_IMG(%s) used as a value became the address constant this tree publishes'
                   % a), a
    return None


def _hand_local_address(op, parts, int_names):
    """Arm G: may this accessor be crossed to the one boundary macro? Returns None to keep refusing.

    Fail closed on every part of the claim: a 32-bit access width, the right number of arguments, a base that
    is a single identifier the region declares as a plain integer, and a displacement that is a constant. A
    call in the address position, a multiply, a register name or an untyped base all still decline. The text
    is the form installed units already carry (deref()'s last resort, :5375-5403).
    """
    tag = _HAND_LDST167.get(op)
    if tag is None or not parts:
        return None
    if len(parts) != (1 if op.startswith('rd') else 2):
        return None
    m = _HAND_ADDR167.match(parts[0])
    if not m:
        return None
    base, sign, disp = m.group(1), m.group(2), m.group(3)
    if base == '0' or base not in (int_names or ()):
        return None
    off = 0
    if disp is not None:
        off = int(disp, 16) if disp.lower().startswith('0x') else int(disp)
        if sign == '-':
            off = -off
    _addr = 'XI_PTR(unsigned char *, %s) + (%d)' % (base, off)
    _head = 'xi_%s(XI_PTR(unsigned char *, %s)' % (tag, base)
    if op.startswith('rd'):
        _txt = '%s) + (%d))' % (_head, off)
        return _txt, ('%s of the address kept in the integer %s became the single-boundary load %s'
                      % (op, base, _txt)), _head
    _txt = '%s) + (%d), %s)' % (_head, off, parts[1])
    return _txt, ('%s to the address kept in the integer %s became the single-boundary store %s'
                  % (op, base, _txt)), _head


def hand_cross_model(text):
    """Cross the guest accessor forms of a hand-written model whose classes this tree typed.

    -> (crossed_text_or_None, [(claim, marker)], [surviving tells], [classes needing an alias])

    ALL OR NOTHING on purpose. If any accessor form is one this rule does not know, or any guest tell remains
    afterwards, no edit is applied: the caller keeps the original region and refuses the row with the surviving
    forms named. Half-crossing a model would produce a unit that LOOKS native typed C and is not, and the native
    count is the headline this repo exists to keep honest.

    The forms, and the authority that admits each:
      COW_AS(T, e)                            -> XI_CAST(<T> *, e)                T is in layout_index.json
      rd32(COW_ADDR_X)                         -> XI_GLOBAL(uint32_t, COW_ADDR_X)  we define X in constants.h
      wr32(COW_ADDR_X, v)                      -> XI_GLOBAL(uint32_t, COW_ADDR_X) = (v)
      rd32/wr32(b + (uint32_t)offsetof(T, f))  -> XI_CAST(<T> *, b)->f (= (v))     T typed AND f is a member
                                                                                    layout_index says we emitted
    XI_CAST and XI_GLOBAL are our own boundary macros (src/native/include/xi_native.h), the same pair the
    installed units use - so this introduces no new crossing, it only lets a form that never reached them do so.
    """
    typed = hand_typed_classes()
    if not typed or not text:
        return None, [], [], []
    consts = hand_constants()
    masked0 = _hand_mask(text)
    named = sorted({m.group(0) for m in re.finditer(r'\bCow[A-Z]\w*\b', masked0)})
    # PASS 132: ask the same authority every other site asks (typed_class_name). `typed` is keyed by what
    # types/gen_classes.py emitted, which is the game word; the vendor model says the branded spelling. A type
    # we never typed at all still blocks here - that is what keeps vendor CowU32/CowAddr out of src/native.
    # PASS 167 arm E: a Cow-prefixed name the model DECLARES ITSELF at file scope is not a guest class, it is
    # the unit's own struct - adopt_hand_model (:3875) already recognises exactly these, renames them to Pnx*
    # and advertises the rename as a hazard. Ask that same authority here so the crossing is not the only
    # place that has to be convinced. Everything else this tree never typed (a vendor CowU32/CowAddr, or a
    # guest class nobody typed) still bows out below, and the member tests below still need layout.
    _own167 = hand_local_typedefs(text)
    if [c for c in named if c not in _own167 and typed_class_name(c, typed) is None]:
        return None, [], [], []           # a Cow type nobody typed: the guard still owns this unit
    tells0 = sorted({m.group(0) for m in MODEL_TELL107.finditer(masked0)})
    # PASS 167 arm G needs to know which names the region owns as integers; computed once, from the region.
    _ints167 = _hand_int_names(text)
    renames = {}
    typedefs = []
    claims = []
    crossed = text
    done = 0

    def _decline():
        """Nothing was crossed: bow out, so the row keeps the refusal it always had (no new census label)."""
        return None, [], [], []

    def _partial(seen):
        """Something WAS crossed and it still is not enough: refuse with the forms named (pass-118 lesson)."""
        if not done:
            return _decline()
        return None, [], sorted(set(seen) | set(tells0)), sorted(set(typedefs))

    for _round in range(8):
        masked = _hand_mask(crossed)
        found = []
        for m in re.finditer(r'\bCOW_AS\s*\(|\b(rd32|wr32)\s*\(', masked):
            end = _hand_paren(masked, m.end() - 1)
            if end < 0:
                return _partial([m.group(0)])
            found.append((m.start(), end, m.group(1) or '', m.end()))
        if len(found) > 60:
            return _partial([f[2] or 'COW_AS(' for f in found])
        if not found:
            break
        # INNERMOST FIRST: an outer form is rendered from its own argument, so if the argument still held a
        # guest accessor the outer replacement would put it straight back. Re-mask each round instead of
        # applying spans measured against a string that is no longer that string.
        inner = [s for s in found
                 if not any(o[0] >= s[0] and o[1] <= s[1] and (o[0], o[1]) != (s[0], s[1])
                            for o in found)]
        inner.sort()
        for _i in range(1, len(inner)):
            if inner[_i][0] < inner[_i - 1][1]:
                return _partial([inner[_i][2] or 'COW_AS('])
        edits = []
        for a, end, op, open_end in inner:
            if '/*' in crossed[a:end] or '//' in crossed[a:end]:
                return _partial([op or 'COW_AS('])       # never eat an evidence comment
            parts = _hand_split_top(masked[open_end:end - 1])
            tag = op or 'COW_AS('
            if op == '':                                                    # COW_AS(T, expr)
                if len(parts) != 2:
                    return _partial([tag])
                cls, expr = parts
                typ = _hand_type_of(cls, typed)
                if typ is None:
                    return _partial([tag])
                renames[cls] = typ
                if typ.startswith('Pnx'):
                    typedefs.append(cls)
                edits.append((a, end, 'XI_CAST(%s *, %s)' % (typ, expr)))
                claims.append(('COW_AS(%s, ...) became XI_CAST(%s *, ...)' % (cls, typ),
                               'XI_CAST(%s *,' % typ))
                continue
            if op == 'rd32' and len(parts) == 1 and re.fullmatch(r'COW_ADDR_\w+', parts[0]):
                if parts[0] not in consts:
                    return _partial([tag])                 # an address we never published
                edits.append((a, end, 'XI_GLOBAL(uint32_t, %s)' % parts[0]))
                claims.append(('rd32(%s) became XI_GLOBAL(uint32_t, %s)' % (parts[0], parts[0]),
                               'XI_GLOBAL(uint32_t, %s)' % parts[0]))
                continue
            if op == 'wr32' and len(parts) == 2 and re.fullmatch(r'COW_ADDR_\w+', parts[0]):
                if parts[0] not in consts:
                    return _partial([tag])
                edits.append((a, end, 'XI_GLOBAL(uint32_t, %s) = (%s)' % (parts[0], parts[1])))
                claims.append(('wr32(%s, ...) became a write through XI_GLOBAL(uint32_t, %s)'
                               % (parts[0], parts[0]), 'XI_GLOBAL(uint32_t, %s) = (' % parts[0]))
                continue
            # PASS 167 arm G: the region keeps a guest address in an integer it declares itself (a
            # parameter like `uint32_t frame_esp`, or a local like `const uint32_t wrap`), and asks for a
            # word at a CONSTANT distance from it. That is the shape deref() admits as its last resort
            # (:5375-5403) and the form installed units already carry, so the crossing may say the same
            # thing at the one boundary macro - claimed, never trusted. Anything it cannot name returns
            # None and falls through to the honest refusal below.
            _g167 = _hand_local_address(op, parts, _ints167)
            if _g167:
                edits.append((a, end, _g167[0]))
                claims.append((_g167[1], _g167[2]))
                continue
            mo = re.fullmatch(r'\s*(.+?)\s*\+\s*\(uint32_t\)\s*offsetof\s*\(\s*(\w+)\s*,\s*(\w+)\s*\)\s*',
                              parts[0])
            if not mo:
                return _partial([tag])         # an address this rule cannot name
            base, cls, fld = mo.group(1).strip(), mo.group(2), mo.group(3)
            typ = _hand_type_of(cls, typed)
            _key132 = typed_class_name(cls, typed)
            if typ is None or _key132 is None or fld not in typed[_key132]:
                return _partial([tag])         # not our class, or that member was never emitted
            renames[cls] = typ
            if typ.startswith('Pnx'):
                typedefs.append(cls)
            if op == 'rd32':
                if len(parts) != 1:
                    return _partial([tag])
                edits.append((a, end, '(XI_CAST(%s *, %s)->%s)' % (typ, base, fld)))
                claims.append(('rd32 of offsetof(%s, %s) became the typed member read %s->%s'
                               % (cls, fld, typ, fld), '->%s)' % fld))
            else:
                if len(parts) != 2:
                    return _partial([tag])
                edits.append((a, end, '(XI_CAST(%s *, %s)->%s = (%s))' % (typ, base, fld, parts[1])))
                claims.append(('wr32 of offsetof(%s, %s) became the typed member store %s->%s'
                               % (cls, fld, typ, fld), '->%s = (' % fld))
        if not edits:
            return _partial([f[2] or 'COW_AS(' for f in found])
        for a, b, rep in sorted(edits, key=lambda x: -x[0]):
            crossed = crossed[:a] + rep + crossed[b:]
        done += len(edits)
    else:
        return _partial(tells0)                              # never settled within the rounds allowed
    # PASS 167 arm F: COW_IMG used as a VALUE. transpile already states what this is (:7191-7194): "A load or
    # store through it was already turned into XI_GLOBAL by deref(); what is left is COW_IMG used as a VALUE,
    # and in a native unit a guest address is an integer until it crosses a boundary macro - so the value form
    # is just the address." The hand models pass exactly that to their hand helpers (an IME call's return
    # address slot). Done AFTER the accessor rounds and SKIPPING any COW_IMG still sitting in an accessor's
    # base, so a load can never be softened into a bare address: what is left over is caught by the tell test
    # below and the row keeps refusing.
    _fm167 = _hand_mask(crossed)
    _acc167 = []
    for _m167 in re.finditer(r'\b(rd32|wr32)\s*\(', _fm167):
        _e167 = _hand_paren(_fm167, _m167.end() - 1)
        if _e167 > 0:
            _acc167.append((_m167.start(), _e167))
    _fedits167 = []
    for _m167 in re.finditer(r'\bCOW_IMG\s*\(', _fm167):
        _e167 = _hand_paren(_fm167, _m167.end() - 1)
        if _e167 < 0:
            return _partial(['COW_IMG'])
        if any(_a167 <= _m167.start() and _e167 <= _b167 for _a167, _b167 in _acc167):
            continue                                # an accessor base, not a value: leave it to refuse
        _res167 = _hand_img_value(crossed[_m167.end():_e167 - 1], consts)
        if _res167 is None:
            return _partial(['COW_IMG'])              # we do not know that address: the row keeps refusing
        _fedits167.append((_m167.start(), _e167, _res167[0]))
        claims.append((_res167[1], _res167[2]))
    for _a167, _b167, _rep167 in sorted(_fedits167, key=lambda x: -x[0]):
        crossed = crossed[:_a167] + _rep167 + crossed[_b167:]
    done += len(_fedits167)
    if not done:
        return _decline()
    # the class name itself must go: the classifier refuses a Cow-prefixed type name in a native unit, and the
    # alias (or the struct tag) is what the header declares. Longest first, so a nested name cannot half-match.
    # CODE ONLY - these units carry an evidence comment naming the class and the instruction that proves each
    # field, and rewriting that sentence would put my vocabulary into the citation a reviewer reads.
    for cls in sorted(renames, key=len, reverse=True):
        keep = _hand_mask(crossed)          # blanks comments and string bodies at the same offsets
        pat = re.compile(r'(?<![\w.])%s\b' % re.escape(cls))
        pieces, cur = [], 0
        for m in pat.finditer(crossed):
            if keep[m.start()] != crossed[m.start()]:
                continue                    # this one sits inside a comment: leave the citation alone
            pieces.append(crossed[cur:m.start()])
            pieces.append(renames[cls])
            cur = m.end()
        if pieces:
            crossed = ''.join(pieces) + crossed[cur:]
    if re.search(r'\bCOW_AS\s*\(', _hand_mask(crossed)):
        return _partial(['COW_AS('])
    left = sorted({m.group(0) for m in MODEL_TELL107.finditer(_hand_mask(crossed))})
    if left:
        return _partial(left)
    return crossed, claims, [], sorted(set(typedefs))


_XI_PURE_CACHE = None
_XI_PURE_PATH = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')


def xi_pure_helper_calls():
    """Names of our OWN helpers in xi_native.h that compute a value and touch nothing.

    Read out of the header that DEFINES them, never typed by hand: a list I keep is a list that drifts, and the
    drift is silent (this station is exactly such a drift - it carried five macro names and none of the value
    helpers the same header exports). A name is admitted only if

      * it is `static inline` in that header (so it compiles into the unit, no call to the guest),
      * its name is not a store or the x87 stack (xi_st*, xi_fpush, xi_fpop; xi_ld* is already allowed),
      * and its BODY holds no store, no `g->`, no `rt_` and no guest call - which is what makes it an
        expression rather than a side effect.

    The set is cached for the run. If the header cannot be read the set is EMPTY, which is precisely the
    behaviour before this rule existed - a missing file degrades to today, not to a guess.
    """
    global _XI_PURE_CACHE
    if _XI_PURE_CACHE is not None:
        return _XI_PURE_CACHE
    keep = set()
    try:
        with open(_XI_PURE_PATH, encoding='utf-8', errors='replace') as fh:
            h = fh.read()
    except Exception:                                            # noqa: BLE001
        _XI_PURE_CACHE = frozenset()
        return _XI_PURE_CACHE
    for m in re.finditer(r'\bstatic\s+inline\s+[^;{()]*?\b(\w+)\s*\([^;{)]*\)\s*\{', h):
        nm = m.group(1)
        if nm.startswith(('xi_st', 'xi_fpush', 'xi_fpop', 'xi_ld', 'xi_fsw_g',
                          'cow_bridge', 'cow_call', 'cow_thiscall', 'cow_cdecl',
                          'cow_fastcall', 'cow_stdcall', 'cow_tailcall')):
            continue
        j = m.end()
        k = h.find('\n}', j)
        body = h[j:k if k > 0 else min(j + 400, len(h))]
        if re.search(r'\b(?:rt_\w+|xi_st\w*)\s*\(', body):
            continue
        if re.search(r'\bg\s*->', body):
            continue
        if re.search(r'\bcow_(?:bridge_\w+|thiscall\w*|cdecl|stdcall|fastcall|call_regs|tailcall)\b', body):
            continue
        if re.search(r'\*\s*\w+\s*(?:\[[^\]]*\])?\s*(?:\+|->)?\s*=[^=]', body):
            continue                                 # writes through a pointer: not an expression
        keep.add(nm)
    _XI_PURE_CACHE = frozenset(keep)
    return _XI_PURE_CACHE


def address_allows_ternary(ch, depth):
    """May this operator character appear in an address expression?

    `?` and `:` are the question. The rule used to refuse them as "a ternary is a different claim", but the
    ternary in these rows is the text THIS generator writes for a variable shift
    (`(v & 0x1fu) < 0x20u ? v : 0x1fu`), and every value in it is a register the guest already had. It is
    admitted only INSIDE parentheses, so a label, a case, or a struct bitfield can never be read as one - and
    every call inside it still has to clear the same fail-closed walk.

    Its own function so the control can silence exactly this decision and reproduce the pre-pass refusal.
    """
    if ch in '?:':
        return depth > 0
    return True


# PASS 137: a decline that names no cause is a label, not a diagnosis. This gate produces ONE census sentence
# (`no cow_fn_<e>(Guest*) body`) for six different reasons; build/why_nocowfn_137.py showed 16 live rows
# splitting into a crossing-residue class and an ambiguous-entry class. Name the cause so the next pass aims at
# one of them. PNX_HAND_DETAIL=0 puts the silent None back for the control arm.
HAND_DETAIL_ON = (os.environ.get('PNX_HAND_DETAIL') or '1') != '0'


def adopt_hand_model(entry, txt, registry=None):
    """Adopt a hand-written typed-C model, or refuse it with the names step 1 still owes.

    Returns (native, header, shim, '', sig) to ship, a 4-tuple refusal carrying the precise reason, or None to
    fall through to the ordinary refusal (this is not that class of unit at all).
    """
    i = txt.find('/* COW_ADAPTER BEGIN')
    if i <= 0:
        return None
    region, tail = txt[:i], txt[i:]
    m = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\s*\*/', tail, re.S)
    if not m:
        return None
    adapter = m.group(0)
    if re.search(r'\bGuest\s*\*', _strip_comments107(region)):
        return None                                   # a guest model: the normal path owns this
    code = re.sub(r'#\s*include[^\n]*', ' ', _strip_comments107(region))
    defs = list(DEF_HEAD107.finditer(code))
    if not defs:
        return None
    # The ENTRY is not guessed: it is the one definition the adapter actually calls. Helper functions in the
    # same file (a hand-written model often factors `cow_..._fcw_of` or a dot-product next to its entry) are
    # carried along verbatim, and the classifier still polices every line of them.
    called = [d for d in defs if '%s(' % d.group(2) in adapter]
    if len(called) > 1:
        # a hand-written model factors helpers and the adapter may call more than one of them. The ENTRY is
        # then the one whose RESULT the adapter hands back: rt_return(g, r) makes that call the entry and the
        # rest helpers. If nothing distinguishes them, the choice would be a guess and we refuse.
        ret_calls = [d for d in called
                     if re.search(r'=\s*%s\s*\(' % re.escape(d.group(2)), adapter)
                     and re.search(r'rt_return\s*\(\s*g\s*,\s*\w', adapter)]
        if len(ret_calls) == 1:
            called = ret_calls
    if len(called) != 1:
        # the adapter names more than one of the file's definitions (a hand-written model factors helpers next
        # to its entry, and the helper naming rule above could not separate them without guessing). Name them:
        # the row stays refused, but the census now says WHICH definitions, which is the thing a rule needs.
        if HAND_DETAIL_ON:
            _names137 = ', '.join(d.group(2) for d in defs)[:150]
            return None, None, None, ('hand-written model, the adapter names %d of the %d definitions (%s): '
                                      'which one is the entry could not be settled without guessing'
                                      % (len(called), len(defs), _names137))
        return None                                   # the adapter does not name exactly one of them
    rtype, name, params = called[0].group(1).strip(), called[0].group(2), called[0].group(3)
    # PASS 120: a hand-written model is typed C that was written to be TRACED, so its author used the guest
    # accessors on purpose (a raw `clock->field` store bypasses the harness store log; the unit's own comment
    # says so). Ask the crossing FIRST: it is all-or-nothing, so either every guest form it knows is gone and
    # the model is adopted as written, or nothing is changed and the row is refused with the forms NAMED.
    _hand_claims120, _hand_alias120 = [], []
    _cross120, _cl120, _left120, _al120 = hand_cross_model(region)
    if _cross120 is not None:
        region = _cross120
        _hand_claims120 = _cl120
        _hand_alias120 = _al120
    elif _left120:
        return None, None, None, ('hand-written model, %d guest form(s) still to cross: %s'
                                  % (len(_left120), ', '.join(_left120)[:160]))
    if MODEL_TELL107.search(_strip_comments107(region)):
        # a guest tell survived the crossing. This is the class the notes call "make it say why first": the
        # forms are enumerable (COW_IMG on an address we may not have published, or a bare guest read/write
        # through a local), and the fix is different for each, so the census has to carry them.
        if HAND_DETAIL_ON:
            _tells137 = sorted({t.group(0) for t in
                                MODEL_TELL107.finditer(_strip_comments107(region))})
            return None, None, None, ('hand-written model, a guest tell survived the crossing (%s): the '
                                      'crossing knows COW_AS/offsetof/COW_ADDR_ forms only, and it takes an '
                                      'address constant this tree publishes'
                                      % ', '.join(_tells137)[:150])
        return None                                   # a guest tell survived: not native, not this rule
    # the model is the whole region with the includes dropped: helper definitions and file-scope statics stay
    # with the entry, and the disassembly quote in the header comment is the evidence a reviewer keeps
    model = re.sub(r'(?m)^\s*#\s*include[^\n]*\n?', '', region).strip()
    # PASS 108: RT_INLINE is the RUNTIME's storage macro (static __forceinline, runtime/guest.h), not a fact
    # about the game. A helper carrying it reads a file-scope static the model declares itself, so the native
    # spelling is plain `static`; keeping the macro would make our unit depend on a header it must not need.
    model = re.sub(r'(?m)^(?:static\s+)?RT_INLINE\b', 'static', model)
    model = re.sub(r'\bRT_INLINE\b', 'static', model)
    # the Ghidra spelling of the integer types is not a native name: translate it with the SAME table the
    # ordinary path uses, or the classifier refuses the unit for 'guest typedef' (measured: 2 of 3 rows)
    for _a107, _b107 in GUEST_typedefS:
        model = re.sub(r'(?<![\w.])%s\b' % re.escape(_a107), _b107, model)
    # A hand-written model declares its OWN small structs at file scope, and the classifier's 'guest typedef'
    # tell fires on any Cow-prefixed type name - including these, which are not guest types at all. The tell
    # must stay strict (it is what keeps CowU32/CowAddr out of src/native), so the rename happens HERE, in the
    # one place that can see the typedef is local: rename the file-local name and every use of it, in the model
    # AND in the adapter that the shim will carry, so the pair stays consistent.
    local = sorted({m.group(1) for m in re.finditer(
                        r'\btypedef\s+(?:struct|union|enum)\s*\w*\s*\{[^{}]*\}\s*(\w+)\s*;',
                        _strip_comments107(model))}
                   |{m.group(1) for m in re.finditer(r'\btypedef\s+[A-Za-z_][\w\s\*]*\b(\w+)\s*;',
                                                     _strip_comments107(model))}
                   |{m.group(1) for m in re.finditer(
                        r'\btypedef\s+(?:struct|union|enum)\s+(\w+)\s*;',
                        _strip_comments107(model))})
    renames = [(n, 'Pnx' + n[3:]) for n in local
               if n.startswith('Cow') and not re.match(r'^Cow(?:U|S)(?:8|16|32|64)$', n)]
    for _old, _new in renames:
        model = re.sub(r'(?<![\w.])%s\b' % re.escape(_old), _new, model)
        adapter = re.sub(r'(?<![\w.])%s\b' % re.escape(_old), _new, adapter)
        params = re.sub(r'(?<![\w.])%s\b' % re.escape(_old), _new, params)
    # The entry is DECLARED in the header and its parameter list uses these file-local types, so the typedefs
    # have to live in the header or the header itself will not compile (measured: `unknown type name` at the
    # declaration, both widths). Lift each typedef block out of the model and put it above the declaration;
    # the model still includes the header, so the definition stays visible to it.
    typedefs = []
    for m in re.finditer(r'(?m)^[ 	]*typedef\s+(?:struct|union|enum)\s*\w*\s*\{[^{}]*\}\s*\w+\s*;[ \t]*\n?',
                         model):
        typedefs.append(m.group(0).rstrip() + '\n')
    for _t in typedefs:
        model = model.replace(_t + '\n', '').replace(_t, '')
    model = model.strip()
    for _c120 in _hand_alias120:
        # the model names a class WE typed, and its name begins with Cow, which the classifier refuses in a
        # native unit. Declare the alias here, in the header the model already includes, so the unit reaches the
        # struct gen_classes emitted without the tell weakening or the layout being renamed.
        typedefs.append('typedef struct %s %s;\n' % (layout_tag(_c120), 'Pnx' + _c120[3:]))
    typedef_block = '\n'.join(typedefs)
    if not model:
        return None
    if isinstance(registry, dict):
        # every definition this file contributes becomes a symbol, so check them all - a helper name that
        # another installed unit already exports would be a duplicate symbol at link, not a compile error
        for _d in defs + called:
            _nm = _d.group(2)
            for other, ent in registry.items():
                if isinstance(ent, dict) and ent.get('name') == _nm \
                        and str(other).lower().replace('0x', '') != entry:
                    return None, None, None, ('hand-written model %s would collide with the installed %s '
                                              'of the same name (a duplicate symbol at link)'
                                              % (_nm, other))
    try:
        import build as BD107
    except Exception:                                  # noqa: BLE001
        return None
    tmp = os.path.join(ROOT, 'build', 'hm107')
    try:
        os.makedirs(tmp, exist_ok=True)
        f = os.path.join(tmp, 'adopt_%s.c' % entry)

        def _compile167(_m167):
            open(f, 'w', encoding='utf-8', newline='\n').write(
                '#include <stdint.h>\n#include <string.h>\n#include "classes.h"\n'
                '#include "xi_native.h"\n#include "constants.h"\n'
                + typedef_block + _m167 + '\n')
            return BD107.compile_unit(f, 'x64')
        st, errs, _w = _compile167(model)
        # PASS 167 arm H: the model calls a vendor RUNTIME helper by name and our own header carries a
        # line-for-line transcription of it. The pair is fr_cw (vendor runtime/guest.h:213,
        # `((cw >> 8) & 3u) == 0 ? (double)(float)x : x`) and xi_fr (src/native/include/xi_native.h:203,
        # whose own comment says "exactly as the runtime's fr_cw does"), so the rename changes the spelling
        # and not the arithmetic. It fires ONLY where the compiler said that name is missing, and only when
        # EVERY missing name is one of those pairs - so a model that needs a class we never typed still goes
        # to the typing lane, and the installed units (which compile today, one of them wrapping fr_cw in
        # its OWN macros at 0x102d7ef1) are never reached by this rule at all. The twin is asked of the
        # header that defines it (xi_pure_helper_calls), never of the table, so a drifted pair refuses.
        _miss167 = sorted({n for line in (errs or [])
                           for pat in (r"call to undeclared function '([^']+)'",
                                       r"use of undeclared identifier '([^']+)'")
                           for n in re.findall(pat, line)})
        _pair167 = [(_v, _x) for (_v, _x) in _HAND_RUNTIME_TWIN if _v in _miss167]
        if (_pair167 and _miss167 and set(_miss167) <= {_v for _v, _x in _HAND_RUNTIME_TWIN}
                and all(_x in xi_pure_helper_calls() for _v, _x in _pair167)
                and all(_x in xi_pure_helper_calls() for _v, _x in _HAND_RUNTIME_TWIN)):
            for _v167, _x167 in _pair167:
                # the model AND the adapter: the shim carries the adapter, and a half-renamed pair would be
                # a call to a function neither half can see
                model = re.sub(r'(?<![\w.])%s\s*\(' % re.escape(_v167), '%s(' % _x167, model)
                adapter = re.sub(r'(?<![\w.])%s\s*\(' % re.escape(_v167), '%s(' % _x167, adapter)
                _hand_claims120.append(
                    ('%s(...) became our own %s(...): the header that defines it transcribes the runtime '
                     'helper line for line, and the compiler named this one as missing'
                     % (_v167, _x167), '%s(' % _x167))
            st, errs, _w = _compile167(model)
    except Exception as exc:                           # noqa: BLE001
        return None, None, None, ('hand-written model could not be gated (%s)'
                                  % type(exc).__name__)
    if st != 'ok':
        missing = sorted({n for line in (errs or [])
                          for pat in (r"unknown type name '([^']+)'",
                                      r"use of undeclared identifier '([^']+)'")
                          for n in re.findall(pat, line)}
                         | {'%s.%s' % (m2, m1) for line in (errs or [])
                            for m1, m2 in re.findall(r"no member named '([^']+)' in '([^']+)'", line)})
        if missing:
            return None, None, None, ('hand-written model, %d name(s) still to type in '
                                      'types/fields.csv: %s' % (len(missing), ', '.join(missing[:8])))
        return None, None, None, ('hand-written model does not compile against our own headers: %s'
                                  % ((errs or ['?'])[0].split('error:')[-1].strip()[:110] if errs
                                     else 'no error text'))
    # ONE name, used by the header file, the include line and the registry: the caller writes the unit as
    # <function>_<entry>.c/.c (nativeize.py:6462), so an include of cow_<entry>.h would name a header that is
    # never written - it compiles in a scratch directory and dies at the producer gate (measured).
    stem = '%s_%s' % (name, entry)
    argl = [p.strip() for p in params.split(',') if p.strip()]

    def _ty(p):
        toks = p.split()
        return 'uint32_t' if len(toks) < 2 else re.sub(r'\s+\w+$', '', p).strip() or 'uint32_t'

    decl = '%s %s(%s);' % (rtype, name, ', '.join(argl) or 'void')
    header = ('/* generated by tools/nativeize.py from vendor unit cow_%s.c - do not hand edit */\n'
              '#pragma once\n#include "xi_native.h"\n#include "classes.h"\n'
              '#include "constants.h"\n%s%s\n'
              % (entry, typedef_block, decl))
    native = ('/* native typed C, adopted from the vendor model half of '
              'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c by tools/nativeize.py.\n'
              '   The model names no Guest*, no guest accessor and no frame, and it compiles against our own\n'
              '   types/classes.h and xi_native.h alone - so it is shipped as written rather than re-derived,\n'
              '   and the marshalling stays in the shim, where the guest calls belong. */\n'
              '#include "%s.h"\n\n%s\n' % (entry, stem, model))
    shim = ('/* generated shim: the vendor adapter is the Guest marshalling half of this entry */\n'
            '#include "cow.h"\n#include "cow_call.h"\n#include "cow_rise.h"\n#include "%s.c"\n\n%s\n'
            % (stem, adapter))
    for _h in ('adopted the vendor model half verbatim: it names no Guest*, no guest accessor and no frame, '
               'and compiles against types/classes.h + xi_native.h ALONE (no cow.h), so the guest runtime is '
               'not reached through a header',
               'the shim is the units own COW_ADAPTER block - the marshalling half, where guest calls live '
               '(the ordinary path appends the same block)'):
        UNIT_HAZARDS.append((entry, '', _h))
    if typedefs:
        UNIT_HAZARDS.append((entry, '',
                             'moved %d file-local typedef block(s) into the generated header: the entry is '
                             'DECLARED there and its parameter list names those types, so the header would '
                             'not compile without them' % len(typedefs)))
    if renames:
        UNIT_HAZARDS.append((entry, '',
                             'renamed the file-local typedef(s) %s to %s: the classifier refuses any '
                             'Cow-prefixed type name to keep guest types out of src/native, and these are the '
                             'units own structs, declared and used only in this file'
                             % (', '.join(o for o, _n in renames), ', '.join(n for _o, n in renames))))
    for _sent120, _mark120 in _hand_claims120:
        # claim only what the FINAL text proves (the pass-118 lesson): a crossing that a later rewrite removed
        # must not still be advertised as a hazard on the unit
        if _mark120 in model:
            UNIT_HAZARDS.append((entry, '',
                                 'crossed a guest accessor in the hand-written model: %s (the form was the '
                                 'units way of staying traced; XI_CAST / XI_GLOBAL are our own boundary macros, '
                                 'the pair the installed units already use, and the class and member come from '
                                 'types/layout_index.json, generated with types/classes.h and asserted in '
                                 'types/check32.c)' % _sent120))
    if _hand_alias120:
        UNIT_HAZARDS.append((entry, '',
                             'declares the alias %s for the typed class %s in its own header: the classifier '
                             'refuses a Cow-prefixed type name in a native unit (that is what keeps the vendor '
                             'CowU32/CowAddr out of src/native), and this one is the struct gen_classes emitted '
                             'from types/fields.csv with its offsetof claims compiled at -m32'
                             % (', '.join('Pnx%s' % c[3:] for c in _hand_alias120),
                                ', '.join(_hand_alias120))))
    sig = {'name': name, 'header': '%s.h' % stem, 'self': False, 'untyped_self': False,
           'typed_class': False, 'block_entries': False,
           'arg_types': [_ty(p) for p in argl], 'n_plain': len(argl), 'n_stack': 0,
           'n_in': 0, 'n_outs': 0, 'ret': 'void' if rtype == 'void' else 'u32'}
    _tag_note125(entry, '', None, native, header)
    return native, header, shim, '', sig




# PASS 230: a unit must return the value its own vendor adapter takes. See build/patch_voidret230.py for the
# evidence; the short version is that the contract COMMENT and the vendor's ADAPTER can disagree (the comment says
# ret=void, the adapter writes `const uint32_t r = cow_fn_<e>(g)` and hands r to rt_return), and the harness
# compares eax. Only a straight-line body is promoted, so the returned local is unconditionally assigned.
VOIDRET230 = (os.environ.get('PNX_VOIDRET230') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
# PASS 231: a bridge call hands the callee the register values the bridge site names. The bridge carries ecx/edx/eax
# and this file already reads them for the POSITIONAL parameters (:8072); the filler that supplies the callee's
# declared `in_<reg>` parameters was never given them, so those positions fell back to a typed zero. The direct call
# path has always passed regvals (:7462). See build/patch_bridgereg231.py for the measurement.
BRIDGEREGS231 = (os.environ.get('PNX_BRIDGEREGS231') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_VOIDRET_FLOW230 = re.compile(r'\b(?:if|goto|switch|for|while|do)\b|\?')
_VOIDRET_WANTS230 = re.compile(r'=\s*cow_fn_[0-9a-fA-F]{1,8}\s*\(')
_VOIDRET_TAIL230 = re.compile(r'return\s+([A-Za-z_]\w*)\s*;\s*\}\s*$')
_VOIDRET_NOT_INT230 = r'(?:double|float|long\s+double|uint64_t|__int64|long\s+long|struct\s+\w+\s*\*|\w+\s*\*)'


def vendor_return_name230(txt, entry):
    """The bare identifier the vendor's own `cow_fn_<entry>` ends by returning, or None.

    None means 'do not promote'. Every test is read off the vendor text (read only): the adapter must take the
    value, the body must be straight-line, and the final statement must be `return <name>;` with a plain name.
    """
    if not txt:
        return None
    i = txt.find('cow_fn_%s' % entry)
    if i < 0:
        i = txt.find('cow_fn_')
    j = txt.find('{', i) if i >= 0 else -1
    if j < 0:
        return None
    k = txt.find('/* COW_ADAPTER BEGIN', j)
    body = txt[j + 1:k if k > j else len(txt)]
    body = re.sub(r'/\*.*?\*/', '', body, flags=re.S)
    body = re.sub(r'//[^\n]*', '', body)
    if _VOIDRET_FLOW230.search(body):
        return None                                      # a conditional path could skip the assignment
    m = _VOIDRET_TAIL230.search(body.strip())
    if not m:
        return None
    name = m.group(1)
    if name in ('g', 'self'):
        return None
    return name


VOIDRET_WITHHELD230 = None


def voidret_withheld230():
    """Entries the promotion must NOT touch, read once per process.

    A withhold has to live IN the rule, not only in the release: restoring a file that the station will
    happily re-promote on the next render is not a withhold (pass 225 learned that with the CRT names).
    Sources: the env list PNX_VOIDRET230_WITHHOLD and build/voidret_withheld.json.
    """
    global VOIDRET_WITHHELD230
    if VOIDRET_WITHHELD230 is None:
        s = set(x.strip() for x in (os.environ.get('PNX_VOIDRET230_WITHHOLD') or '').split(',')
                if x.strip())
        try:
            s |= set(json.load(open(os.path.join(ROOT, 'build', 'voidret_withheld.json'),
                                   encoding='utf-8')))
        except Exception:                                    # noqa: BLE001
            pass
        VOIDRET_WITHHELD230 = s
    return VOIDRET_WITHHELD230


def voidret_promote230(txt, entry, native_body, ret_kind):
    """(name or None). The whole admission test, in one place so the rule and the control cannot drift."""
    if not VOIDRET230 or (ret_kind or 'void') != 'void':
        return None
    if str(entry) in voidret_withheld230():
        return None             # withheld: an installed caller cannot be re-rendered to match a wider call
    if not _VOIDRET_WANTS230.search(txt or ''):
        return None                                      # the vendor does not take the value: nothing to return
    name = vendor_return_name230(txt, entry)
    if not name:
        return None
    if not re.search(r'\b%s\s*=[^=]' % re.escape(name), native_body or ''):
        return None                                      # our body must compute it, not merely mention it
    if re.search(r'\b(?:%s)\s+%s\b' % (_VOIDRET_NOT_INT230, re.escape(name)), native_body or ''):
        return None                                      # not a plain 32-bit integer value
    return name


_CALLED_INDEX_197 = None


def installed_callers_197(entry):
    """How many installed units call this entry BY NAME - so a rule can avoid moving its signature.

    A rule that adds a parameter is only safe while the callers are re-rendered too. The station cannot
    see the callers of the row it is rendering, so this asks the tree: one walk of src/native, matched
    against the registry's own function names in a single compiled alternation (scanning 21k files
    against N separate name patterns blows the shell's wall clock; one alternation does not). Built once
    per process and cached. When the registry or the tree cannot be read it answers "there might be
    callers" - the conservative side, because the cost of being wrong is a broken build.
    """
    global _CALLED_INDEX_197
    if _CALLED_INDEX_197 is None:
        idx = {}
        try:
            reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'),
                                 encoding='utf-8'))
            by_name = {}
            for _e, _r in reg.items():
                _n = (_r or {}).get('name')
                if _n:
                    by_name.setdefault(_n, set()).add(_e)
            # NOT one 21,000-alternative regex (measured: 40 minutes of CPU, no row printed).
            # One cheap pattern for the candidate call tokens, and a set for the names.
            call = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
            if by_name:
                for _dp, _d, _fs in os.walk(os.path.join(ROOT, 'src', 'native')):
                    for _f in _fs:
                        if not _f.endswith('.c'):
                            continue
                        me = re.search(r'_([0-9a-f]{8})\.c$', _f)
                        caller = me.group(1) if me else ''
                        try:
                            t = open(os.path.join(_dp, _f), encoding='utf-8',
                                     errors='replace').read()
                        except OSError:
                            continue
                        for nm in set(call.findall(t)):
                            for e2 in by_name.get(nm, ()):
                                if e2 != caller:
                                    idx[e2] = idx.get(e2, 0) + 1
        except Exception:                                            # noqa: BLE001
            idx = None
        _CALLED_INDEX_197 = idx
    if _CALLED_INDEX_197 is None:
        return 1 << 30                                               # unknown: refuse to move it
    return _CALLED_INDEX_197.get(entry, 0)


_TAIL_EFFECT_CACHE = {}
_RT198 = re.compile(r'rt_return\s*\(\s*g\s*,([^;]*)\)\s*;')
_CLEANUP198 = re.compile(r'cleanup\s+(\d+)\s+bytes')
_CONTRACT198 = re.compile(r'COW_CONTRACT\s+ret=(\w+)')
_JMP198 = re.compile(r'ends in `?jmp 0x([0-9a-f]{8})', re.I)


def _ret_cleanup_198(txt):
    """The byte count this lift's own returns name, or None when they disagree or are absent.

    `rt_return(g, <value>)` is the machine's `ret` (pops the return slot only, cleanup 0) and
    `rt_return(g, <value>, Nu)` is `ret N`, which also pops N bytes of the caller's words. Split on
    TOP-LEVEL commas so a value that carries parentheses of its own cannot invent a cleanup, and
    refuse rather than pick one when a lift returns two different amounts.
    """
    ns, seen = set(), False
    for m in _RT198.finditer(txt):
        seen = True
        parts, depth, cur = [], 0, ''
        for ch in m.group(1):
            if ch == '(':
                depth += 1
            elif ch == ')':
                depth -= 1
            if ch == ',' and depth == 0:
                parts.append(cur)
                cur = ''
            else:
                cur += ch
        parts.append(cur)
        parts = [p.strip() for p in parts if p.strip() != '']
        if len(parts) == 1:
            ns.add(0)
        elif len(parts) == 2:
            _num = parts[1].strip().rstrip('uUlL')
            try:
                ns.add(int(_num, 0))
            except ValueError:
                return None                 # not a byte count we can read
        else:
            return None
    if not seen or len(ns) != 1:
        return None
    return ns.pop()


def tail_stack_effect_198(target):
    """What a tail-jmp target's own `ret` does to esp and eax, read off the target's vendor lift.

    A tail call is the machine's `jmp`: the target's `ret` returns to OUR caller, so it pops the
    return-address slot plus the N bytes of caller words its `ret N` names, and eax is whatever the
    target left there. The shim substitutes a host C call, which does none of that - pass 188/189 pop
    the one word they could see. Measured (build/retn198.py): 104 of 104 rows in the pass-197 family
    have the harness's own esp gap equal to 4+N exactly, every one first mismatch fault or esp.

    The authority is the vendor's own words about the target: the epilogue
    `rt_return(g, <value>, Nu)` and the adapter banner `cleanup N bytes`. Either alone is a statement
    the vendor made about that function; when BOTH are present they must agree or the row keeps the
    text it has today. The return kind comes from the target's own `COW_CONTRACT ret=<kind>`,
    cross-checked against what this tree recorded for its signature at the call site. Returns
    (cleanup_bytes_beyond_the_return_slot, ret_kind) or None.
    """
    if os.environ.get('PNX_SEAMPOP198', '1').strip().lower() in ('0', 'off', 'no', 'false'):
        return None
    try:
        key = '%08x' % target if isinstance(target, int) else str(target)
    except Exception:                                            # noqa: BLE001
        return None
    if not re.fullmatch(r'[0-9a-f]{8}', key):
        return None
    if key in _TAIL_EFFECT_CACHE:
        return _TAIL_EFFECT_CACHE[key]
    out = None
    try:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % key), encoding='utf-8', errors='replace').read()
    except OSError:
        txt = ''
    if txt:
        n = _ret_cleanup_198(txt)
        banner = _CLEANUP198.search(txt)
        bn = int(banner.group(1)) if banner else None
        if n is not None and bn is not None and bn != n:
            n = None                                  # the two disagree: refuse, and stay refused
        elif n is None:
            n = bn                                    # the banner alone is still the vendor's statement
        if n is not None:
            k = _CONTRACT198.search(txt)
            out = (n, (k.group(1) if k else ''))
    _TAIL_EFFECT_CACHE[key] = out
    return out


# REGWORD PASS: ONE REGISTER WORD. A lift reads g->ecx / g->edx / g->eax again after the unit wrote it or after a
# call, and the machine answers that read with what is in the register NOW - the unit's own write, or what the
# callee left there. The read pass below used to answer every inline read with the ENTRY value (in_<reg>),
# which is right only before the first write and the first call. Measured on the 32-bit judge (pass 234
# store): units that read in_eax/in_ecx/in_edx after a call were 21 gold of 1,408 judged, against 46% for
# the rest; 0x10057c00 YmSchedulerTask_IncTag is the smallest proof (vendor: g->edx = self; stdcall;
# t3 = g->edx  - ours: *out_edx = self; call; t3 = in_edx).
# The rule: such a register lives in ONE word, the out_<reg> slot the shim already seeds from the Guest at
# entry and copies back at exit (nativeize.py `out_%s_v = g->%s`). Every inline read becomes (*out_<reg>),
# every write already goes there (_w), and a callee that declares out_<reg> is handed our pointer instead of
# a scratch, so what it leaves is what the next read sees. A callee that declares no out_<reg> leaves the
# word as it was, which is what its own text says it does to that register.
REGWORD = (os.environ.get('PNX_REGWORD') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_SHARED_RW = set()

# CALLVAL: the value of a call to a callee that is `void` in C but hands its eax out through a pointer.
# A void callee has no C result, so a call whose RESULT the body uses was written `(f(x), 0u)`. Since the regword
# pass, such a callee often declares out_eax and the call passes `&pnx_callee_eax`: the callee's eax is right
# there, and the unit still read a constant 0. The repair lane found it on its own: 46 of its first 78 repairs
# (notes/ai_fixes.jsonl, each one gold under the 32-bit judge with a passed sabotage control) are exactly
# `(f(.., &pnx_callee_eax), 0u)` -> `(f(.., &pnx_callee_eax), pnx_callee_eax)`. On main 3d925e381 the pattern is
# in 3,362 units and 127 of them are gold. The call's value is what the callee left in eax, so this writes that.
# A call that does not pass &pnx_callee_eax keeps 0u. PNX_CALLVAL=0 restores the old text.
CALLVAL = (os.environ.get('PNX_CALLVAL') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_CALLVAL_ARG = re.compile(r'&\s*pnx_callee_eax\b')


def _callval(call_text):
    return 'pnx_callee_eax' if CALLVAL and _CALLVAL_ARG.search(call_text or '') else '0u'


# SHAREREG: THE GUEST HAS ONE EAX. In the lift a callee runs on the caller's own Guest: it finds the caller's eax
# and edx there and leaves its own behind, and whatever the caller does next (return, read, pass it on) sees the
# callee's value. The native call put the callee's out_eax / out_edx into a scratch local (`&pnx_callee_eax`,
# declared `= 0u`) "that nobody here reads". So a callee that reads its register word got 0 instead of the caller's
# value, and the caller kept its value from BEFORE the call. Pass 250 names the consequence (the shim does not
# copy back a word the body never claimed, "over anything a callee legitimately left in the Guest") - but under
# the judge the native callee never wrote the Guest at all, so side A had the callee's eax and side B the entry's.
# When this unit declares the word itself (uint32_t *out_eax / *out_edx - seeded by the shim, copied back when
# claimed), the call now hands the callee THAT word. Same rule pass 61 uses for a tail call and pass 229 for the
# x87 stack. Handing the pointer on is a claim, so the pass-250 shim copies it back.
# Proof on main 3d925e381: 10 of the repair lane's first 78 repairs (each gold under the 32-bit judge with a passed
# sabotage control) are this by hand - `*out_eax = pnx_callee_eax;` after the call. 2,921 units declare out_eax and
# make such a call; 52 of them are gold. Only eax and edx: an adapter may pop ecx or a callee-saved register after
# the lifted body, which this file does not see. A unit without the word keeps the scratch. PNX_SHAREREG=0
# restores the old text.
SHAREREG = (os.environ.get('PNX_SHAREREG') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def share_reg_words(native_body, args):
    """(body, [registers shared]). `args` is the unit's own parameter list as it will be printed."""
    shared = []
    if not SHAREREG:
        return native_body, shared
    for reg in ('eax', 'edx'):
        if not any(re.fullmatch(r'uint32_t\s*\*\s*out_' + reg, (a or '').strip()) for a in args):
            continue
        if not re.search(r'&\s*pnx_callee_' + reg + r'\b', native_body):
            continue
        body = re.sub(r'&\s*pnx_callee_' + reg + r'\b', 'out_' + reg, native_body)
        body = re.sub(r'(?m)^[ \t]*uint32_t\s+pnx_callee_' + reg + r'\s*=\s*0u\s*;[ \t]*\n', '', body)
        # a value read of the scratch (CALLVAL's `(f(..), pnx_callee_eax)`) now reads the shared word
        body = re.sub(r'\bpnx_callee_' + reg + r'\b', '(*out_' + reg + ')', body)
        native_body = body
        shared.append(reg)
    return native_body, shared


# EAXRET: a lift that drops a call's value and then reads g->eax (`cow_cdecl(...); return g->eax;`) reads what the
# CALLEE left there. The read pass took it for the entry value (in_eax), so the unit handed its caller back the eax
# it was entered with: 41 of the 50 rows in notes/BYNAME_DETAIL.jsonl, side B's eax equal to the entry's eax in each.
# Every call helper returns g->eax, so writing `g->eax = cow_cdecl(...);` says the same thing in the lift's own
# words, and the regword pass then keeps that one word. PNX_EAXRET=0 restores the old text.
EAXRET = (os.environ.get('PNX_EAXRET') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_EAXRET_CALL = re.compile(r'(?m)^([ \t]*)(?=cow_(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs'
                          r'|bridge_[0-9a-f]{8})\s*\()')
_EAXRET_READ = re.compile(r'(?<![\w])g->eax\b(?!\s*=[^=])')


def name_dropped_eax(body):
    """(text, n): dropped call values stored in g->eax, only in a body that reads g->eax after such a call."""
    if not EAXRET:
        return body, 0
    calls = []
    for m in _EAXRET_CALL.finditer(body):
        i, depth = body.index('(', m.end()), 0
        while i < len(body):
            depth += {'(': 1, ')': -1}.get(body[i], 0)
            i += 1
            if depth == 0:
                break
        if re.match(r'\s*;', body[i:]):
            calls.append((m.end(), i))
    if not calls or not any(_EAXRET_READ.search(body, end) for (_s, end) in calls):
        return body, 0
    # a value position the last-statement rule already handles (an `if (...)` with no braces before the call) is
    # still a statement, so prefixing the assignment is legal everywhere the call was
    for start, _end in reversed(calls):
        body = body[:start] + 'g->eax = ' + body[start:]
    return body, len(calls)


# ECXSELF: `cow_cdecl(g, f, n, ...)` hands f the CURRENT g->ecx (vendor layout/cow_call.h passes g->ecx to
# cow_call_va), and a lift that calls a callee which reads ecx that way does not say so. When the callee's native
# prototype opens with `self` taken from ecx, the positional rule put the site's FIRST STACK WORD in it and moved
# every other word one parameter left: 0x10312bee calls 0x1031a160 with the words (param1, 8) and emitted
# fn_1031a160(param1, 8, 8, ...), where the callee's words are arg1=param1, arg2=8 and self is ecx. 3,170 sites in
# 1,374 units on main 07fb530fc. cow_thiscall_cdecl(g, f, g->ecx, n, ...) and cow_thiscall(g, f, g->ecx, n, ...) are the
# same calls in the same header with the ecx written out, so the lift is respelled and the existing rules bind it.
# PNX_ECXSELF=0 restores the old text.
ECXSELF = (os.environ.get('PNX_ECXSELF') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_ECXSELF_CALL = re.compile(r'\bcow_(cdecl|stdcall)(\s*\(\s*g\s*,\s*COW_IMG\(\s*0x([0-9a-fA-F]{8})[uU]?\s*\)\s*,)')
_ECXSELF_MEMO = {}


def callee_self_is_ecx(tgt, registry):
    """True when the installed callee opens with `self` and its vendor lift takes that word from g->ecx."""
    if tgt not in _ECXSELF_MEMO:
        ent = (registry or {}).get(tgt) or {}
        prm = [q for q in (callee_params(ent.get('header'), ent.get('name')) or []) if q != 'pnx_entry']
        ok = bool(prm) and prm[0] == 'self'
        if ok:
            try:
                with open(os.path.join(LIFTED, 'cow_%s.c' % tgt), encoding='utf-8', errors='replace') as fh:
                    ct = re.sub(r'/\*.*?\*/', '', fh.read(), flags=re.S)
                ok = bool(re.search(r'\bself\s*=\s*g->ecx\b|\bcow_fn_%s\s*\(\s*g\s*,\s*g->ecx\b' % tgt, ct))
            except OSError:
                ok = False
        _ECXSELF_MEMO[tgt] = ok
    return _ECXSELF_MEMO[tgt]


def name_implicit_ecx(body, registry):
    if not ECXSELF:
        return body, 0
    n = [0]

    def sub(m):
        if not callee_self_is_ecx(m.group(3).lower(), registry):
            return m.group(0)
        n[0] += 1
        return 'cow_%s%s g->ecx,' % ('thiscall_cdecl' if m.group(1) == 'cdecl' else 'thiscall', m.group(2))
    return _ECXSELF_CALL.sub(sub, body), n[0]


def transpile(entry, txt, layout, names, cls, registry=None):
    """-> (native_src, header_src, shim_src, why) ; why non-empty means refused."""
    _SHARED_RW.clear()
    body, adapter = split_body(txt)
    if body is None:
        # PASS 107: before refusing for the shape of a RISE lift, ask whether this is a hand-written typed-C
        # model instead (no Guest* in its model half at all). The gate there is that it compiles against OUR
        # headers alone, so a vendor header cannot smuggle the guest runtime into a native unit.
        _a107 = adopt_hand_model(entry, txt, registry)
        if _a107 is not None:
            return _a107
        return None, None, None, 'no cow_fn_<e>(Guest*) body'
    if not adapter:
        return None, None, None, 'no adapter block'
    body, _n_eaxret = name_dropped_eax(body)
    body, _n_ecxself = name_implicit_ecx(body, registry)
    # The unit's REAL C signature is read in both cases. rise hoists some arguments into genuine
    # C parameters (`uint32_t cow_fn_x(Guest* g, uint32_t param)` with the adapter feeding them),
    # and the Ghidra lifts carry no COW_CONTRACT at all - their parameters are already C
    # parameters. Dropping the signature on the contract path produced native functions whose body
    # referenced parameters that were never declared.
    sig = pick_unit_def(txt)
    if not sig:
        return None, None, None, ('no readable <T> f(Guest* g, ...) definition (the unit does not '
                                  'name its own function uniquely)')
    # UNIT_DEF groups: 1 = return type, 2 = name, 3 = the parameter list after Guest *g
    param_decls = [p.strip() for p in sig.group(3).split(',') if p.strip()]
    param_names = [p.split()[-1] for p in param_decls]
    # PASS 128 (GPU repair lane, audited 2026-12-24): the Ghidra lift puts the entry's PROLOGUE
    # stores - "the value the entry loaded and the decompiler dropped" - in the ADAPTER, and the
    # body pass below only ever sees the body, so the nativeized unit silently loses those
    # register writes (the fail-eax cohort names this mechanism on 157 rows; 17 verified against
    # their lifts, e.g. 10096320 losing both g->eax and g->ecx). Fold the adapter's plain register
    # writes back in at the top of the body, where the existing `g->reg = X` pass turns them into
    # *out_ writes and the shim copies them back. Conservative by construction: only expressions
    # built from THIS UNIT'S OWN declared param_N, digits, lifted-address constants, and the rd*
    # loaders over those are folded; anything else (sp0 reads, calls, locals) stays dropped
    # exactly as before, so this pass changes no unit that it cannot state honestly.
    _folded128 = []
    _SP0RD128 = re.compile(r'^rd(?:8|16|32)\(\s*\(uint32_t\)\s*\(\s*sp0\s*(?:[+-]\s*(?:0x[0-9a-fA-F]+|\d+)u?\s*)*\)\s*\)$')
    _GREG128 = re.compile(r'^g->(eax|ecx|edx|ebx|esi|edi|ebp)$')
    for _m128 in re.finditer(
            r'(?m)^\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*=\s*([^;]+);[^\n]*$', adapter):
        _e128 = _m128.group(2).strip()
        _probe128 = re.sub(r'\bCOW_(?:IMG|ADDR_LIFT_[0-9A-Za-z_]+)\b', 'CONST', _e128)
        _probe128 = re.sub(r'\brd(?:8|16|32|f32|f64)\b', 'LOAD', _probe128)
        _probe128 = re.sub(r'\b(?:const\s+)?(?:CowU32|uint32_t)\b', 'TY', _probe128)
        _probe128 = re.sub(r'\bsp0\b', 'FRAME', _probe128)
        _probe128 = re.sub(r'\bg->(eax|ecx|edx|ebx|esi|edi|ebp)\b', 'GREG', _probe128)
        # A NUMBER'S SUFFIX IS NOT A NAME. `[A-Za-z_]\w*` finds the `u` of `0u` and the `x24u` of `0x24u`, so every
        # prologue write of a constant (`g->eax = 0u;`, the entry's own `xor eax, eax`) was taken for an expression
        # over an unknown name and dropped: 995 entries on main 3d925e381, 413 of them exactly `g->eax = 0u`. In the
        # judge the vendor adapter still runs that write before the shim, so the unit's own row never showed it; a
        # native CALLER has no adapter, and got a callee that skips its first instruction. PNX_FOLDNUM=0 puts the
        # old reading back.
        _word128 = (r'(?<![0-9A-Za-z_])[A-Za-z_]\w*'
                    if (os.environ.get('PNX_FOLDNUM') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
                    else r'[A-Za-z_]\w*')
        _bad128 = [w for w in re.findall(_word128, _probe128)
                   if w not in ('CONST', 'LOAD', 'TY', 'FRAME', 'GREG') and w not in param_names]
        if _bad128 or not re.fullmatch(r'[\w\s()+\-*/%&|^<>=?:,.]*', _e128):
            continue
        # sp0 is the body pass's own stack-argument base, but only trust it in the exact shape that
        # pass models (rd*( (uint32_t)(sp0 +/- N) )); anything richer would hit the 'uses the guest
        # frame after the bindings' guard and refuse a unit that was fine before this pass. The
        # g->reg form is the thiscall `mov esi, ecx` prologue: a pure register move, which the body
        # pass already crosses as (*out_reg) reads.
        if 'g->' in _e128 and not _GREG128.match(_e128):
            continue
        if 'sp0' in _e128 and not _SP0RD128.match(_e128):
            continue
        _folded128.append('g->%s = %s;' % (_m128.group(1), _e128))
    # PASS 129 (judge ledger, audited 2026-12-24): the same reading that caught the adapter writes
    # caught its twin. The 10096320 proof line reads `reg=eax 00000000/0f89255c`: the reference
    # returns eax = the CALLEE's result, ours returned the pre-call value, because the body is one
    # cow_bridge_<t> call rendered as a bare statement - the callee's uint32_t return (which IS the
    # guest's eax at the ret) was discarded. Where the adapter's own rt_return names a register
    # (rt_return(g, g->REG)) and the body is exactly that one bridge call to a callee whose shipped
    # C RETURNS uint32_t (the nativeize 'u32' contract: the return value is eax), rewrite the call
    # as `g->REG = <call>;` so the existing register-output pass renders *out_REG = callee(...).
    # Conservative by construction: single statement + optional returns only, named bridge (not
    # indirect/computed), registry must prove the u32 return; anything else is left exactly as it
    # was. A void-contract callee (out_ params, no return) is deliberately NOT touched here.
    _mr129 = re.search(r'rt_return\s*\(\s*g\s*,\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\b', adapter)
    if _mr129:
        _m129 = re.match(r'(?:\s|/\*.*?\*/)*(cow_bridge_(?:tail_)?[0-9a-f]{8})\s*\(', body, flags=re.S)
        if _m129:
            _d129, _k129 = 0, _m129.end() - 1
            while _k129 < len(body):
                if body[_k129] == '(':
                    _d129 += 1
                elif body[_k129] == ')':
                    _d129 -= 1
                    if _d129 == 0:
                        break
                _k129 += 1
            _tail129 = re.fullmatch(r'(?:\s|/\*.*?\*/)*;(?:\s|/\*.*?\*/)*'
                                    r'((?:(?:\s|/\*.*?\*/)*return\s*;)(?:\s|/\*.*?\*/)*)*',
                                    body[_k129 + 1:], flags=re.S)
            if _k129 < len(body) and _tail129:
                _t129 = _m129.group(1).rsplit('_', 1)[-1].lower()
                _ent129 = (registry or {}).get(_t129)
                if isinstance(_ent129, dict) and _ent129.get('ret') == 'u32':
                    body = 'g->%s = %s;\n%s' % (_mr129.group(1), body[_m129.start(1):_k129 + 1],
                                                _tail129.group(1))
    if _folded128:
        body = '\n' + '\n'.join(_folded128) + '\n' + body
    contract = re.search(r'COW_CONTRACT\s+ret=(\w+)\s+stack_args=(\d+)', txt)
    if contract:
        ret_kind, stack_args = contract.group(1), int(contract.group(2))
    else:
        ret_kind = 'void' if sig.group(1).strip() in ('void',) else 'u32'
        stack_args = 0
    orig_fn = sig.group(2) if sig else 'cow_fn_%s' % entry
    # --- mid-function block entries. Rise emits a switch on the harness's cow_entry_at whose cases
    # load the registers that block expects and goto E_<addr>; the labels come from COW_AT(<addr>).
    # That is a switch, assignments and labels: plain C. Translate it, and refuse only what is not
    # that shape.
    _probe = txt.split('/* COW_ADAPTER BEGIN')[0]
    block_entries = 'COW_BLOCK_ENTRY' in _probe
    if block_entries:
        _sw = re.search(r'#ifdef COW_BLOCK_ENTRY\s*\n\s*switch \(cow_entry_at\)\s*\n\s*\{'
                        r'.*?\n\s*\}\s*\n#endif', _probe, flags=re.S)
        if not _sw:
            return None, None, None, 'COW_BLOCK_ENTRY is not the switch shape we can translate'
        _cases = re.findall(r'case\s+0x([0-9a-fA-F]+)u?\s*:\s*([^\n]*)', _sw.group(0))
        if not _cases:
            return None, None, None, 'COW_BLOCK_ENTRY switch has no cases'
        _mach_be = (r'eax|ecx|edx|ebx|esi|edi|ebp'
                    r'|cf|pf|af|zf|sf|of|df|top|eip')
        for _addr, _body_txt in _cases:
            for _st in [s.strip() for s in _body_txt.rstrip(';').split(';') if s.strip()]:
                # `self = <value>` is allowed here: the object rebind rule below decides whether the
                # value is provably an address, and refuses with the expression named if it is not
                if not re.fullmatch(r'(?:goto E_[0-9a-f]+|default: break'
                                    r'|g->(?:' + _mach_be + r')\s*=\s*.+'
                                    r'|[\w>*\[\]]+\s*=\s*.+)', _st):
                    return None, None, None, ('block-entry case %s does something we do not '
                                              'translate: %s' % (_addr, _st[:48]))

    # --- what the unit binds from the machine
    self_var, in_regs, stack_args_vars, reg_writes, out_regs = None, {}, [], {}, set()
    self_reg = 'ecx'
    self_from_param = False
    rest_lines = []
    cand = []                                  # every `const uint32_t X = g->reg;`
    for line in body.splitlines():
        ma = STACK_ARG.match(line)
        if ma:
            stack_args_vars.append((ma.group(1), int(ma.group(2), 16)))
            continue
        mg = re.match(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*;\s*$',
                      line)
        if mg:
            cand.append((mg.group(1), mg.group(2)))
            continue
        rest_lines.append(line)
    # Which binding is the this pointer is a DECISION, not a positional accident. rise names it
    # `self`; when it does not, only an unambiguous ecx binding may be taken as this - taking the
    # first g-> line instead silently mis-typed a unit (in_eax became struct CXiTimer * and the
    # field reads were left as raw rd32(self + 8u)).
    # A this pointer arrives in ecx (thiscall) or is named `self` by rise. Reading eax is NOT
    # evidence of a this - promoting one produced `f(struct FsPhraseConstructor *in_eax, ...)`
    # for a function that has no object at all. No qualifying binding means it is a plain
    # function of the class (a static/free helper), which is still legal native C.
    named_self = [c for c in cand if c[0] == 'self']
    if named_self:
        self_var, self_reg = named_self[0]
    elif 'self' in param_names:
        # The lift declared the object as a real C parameter: `uint32_t cow_fn_x(Guest* g, uint32_t
        # self)`. 503 of the 558 'ambiguous this pointer' units are this shape, and the word
        # 'ambiguous' was wrong - we had simply never looked at the parameter list when deciding who
        # the object is. It arrives as a parameter, so there is no register to marshal it from
        # (self_reg stays None and the marshalling branch below is skipped).
        self_var, self_reg = 'self', None
        self_from_param = True
    else:
        # PASS 97: `self` decides the object only when it is an unbound name in the CODE. The lifted
        # comment blocks describe the calling convention in English ("ecx is the object/self", and comments
        # that quote `cow_thiscall(g, target, self, nargs, ...)`) and the units often declare `self` as an
        # ordinary local (`const uint32_t self = rd32(COW_IMG(0x106218FCu));`), none of which is evidence
        # that the CALLER owes an object. This is the same lesson pass 17 recorded for register lookups -
        # "the lifted comment blocks are English prose" - applied to the decision about `self` instead of
        # only to the lookup. Blanked text is used for both tests; a `self` used without ever being
        # declared still refuses, so the rule fails closed.
        _plain97 = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
        _plain97 = re.sub(r'//[^\n]*', ' ', _plain97)
        _plain97 = re.sub(r'"(?:\\.|[^"\\])*"', '""', _plain97)
        _mentions97 = re.search(r'\bself\b', _plain97)
        _declared97 = re.search(r'(?:const\s+)?(?:uint32_t|CowU32|unsigned(?:\s+int)?|int)\s+self\s*=',
                                _plain97)
        _unbound_self97 = bool(_mentions97) and not _declared97
        ecx_only = [c for c in cand if c[1] == 'ecx']
        if len(ecx_only) == 1 and not _mentions97:
            self_var, self_reg = ecx_only[0]
        elif _unbound_self97:
            return None, None, None, ('ambiguous this pointer (%s): unbound self, no candidate (it is used '
                                      'in the code and never declared, and nothing here names the object)'
                                      % ','.join(n for n, _r in cand))
        else:
            self_var, self_reg = None, None      # no object: a free function of this class
    for name, reg in cand:
        if name == self_var:
            continue
        in_regs[name] = reg
    # a name that arrives as a real C parameter is not also a machine register or a stack slot;
    # keeping it in both would declare it twice in the native signature
    param_set = set(param_names)
    stack_args_vars = [(v, o) for (v, o) in stack_args_vars if v not in param_set]
    for pn in list(in_regs):
        if pn in param_set:
            del in_regs[pn]
    rest = '\n'.join(rest_lines)
    if block_entries:
        # the #ifdef goes: a native unit is not conditionally compiled against the harness. The
        # switch stays, driven by a parameter the shim fills from cow_entry_at (0 when the harness
        # is not entering at a block, and 0 matches no case, so a normal call falls through).
        rest = re.sub(r'#ifdef COW_BLOCK_ENTRY\s*\n', '', rest)
        rest = re.sub(r'\n\s*#endif(?=\s*\n)', '', rest)
        rest = rest.replace('switch (cow_entry_at)', 'switch (pnx_entry)')
    # rise silences an unused Guest* with `(void)g;`. There is no Guest in a native unit, so that
    # line would be the one thing keeping `g` alive and failing the compile.
    rest = re.sub(r'^\s*\(void\)\s*g\s*;\s*$', '', rest, flags=re.M)

    # --- the guest frame becomes a host stack buffer (goal step 2: 'stack slots as locals').
    # The survey over the 792 units refused for rebasing g->esp says the only writes to g->esp are
    # `sp0` or `sp0 - <literal>`, so every frame reference is a constant displacement from the
    # ENTRY esp. That makes it a plain array: pnx_sp0 is a pointer into our own stack buffer and
    # each access goes through a typed memcpy loader (src/native/include/xi_native.h), so the guest
    # never has to promise our alignment and a slot may be viewed as bits or as a float the way the
    # machine viewed it.
    #   * bytes BELOW the entry esp are this function's own scratch;
    #   * a word AT OR ABOVE sp0+4 is the caller's argument area, which is not ours to keep: it
    #     becomes an INPUT parameter the shim loads from the real frame. A write there is legal for
    #     the machine (cdecl hands the callee its argument slots) but we would only update a copy,
    #     so it is recorded as a hazard and the judge - not this regex - decides;
    #   * [sp0] itself is the return address: refuse.
    callee_headers = set()                   # native units we call for real: their headers must be in
    # PASS 73: headers the MODEL needs (pnx_simd.h for the vector register file) are not callee headers,
    # and mixing them would have made the 'calls N native unit(s) for real' hazard a lie.
    extra_headers = set()
    vec_state = [False, []]                    # used the vector file; slot 2 holds notes to append to
                                               # hazards LATER - hazards is bound further down this
                                               # function than the model fires, so appending there is
                                               # an UnboundLocalError (the probe caught it on all 180)
    frame_args = {}                          # offset -> [param name, ctype, written?]
    frame_alias = {}                          # offset -> True when the guest used the word both ways
    # decided here, not at the class lookup below, because the frame pass needs it and runs first:
    # an object with no named class is still a pointer, only its layout is unknown
    _early_hit = layout.get(norm(cls))
    untyped_self = self_var if (self_var and not _early_hit and not cls) else None
    # (the case below keeps its own condition; a self that arrived as a parameter follows exactly
    # the same rule - the class is unknown, so the layout is, but the TYPE is a pointer)
    frame_ptr = {}                           # local name -> offset it points at, from entry esp
    frame_span = [0, 0]                      # bytes of buffer we actually need
    frame_used = [False]
    # PASS 249: set once, before build_signature() is called, so the parameter and the shim load both
    # follow from it (the invariant pass 197 relies on for frame_args). Decided at :9300 below.
    sp0_as_value = [False]
    hazards_frame = []
    _LD = {'rd8': 'xi_ld8', 'rd16': 'xi_ld16', 'rd32': 'xi_ld32', 'rd64': 'xi_ld64',
           'rdf32': 'xi_ldf32', 'rdf64': 'xi_ldf64', 'rdf80': 'xi_ld80'}
    _ST = {'wr8': 'xi_st8', 'wr16': 'xi_st16', 'wr32': 'xi_st32', 'wr64': 'xi_st64',
           'wrf32': 'xi_stf32', 'wrf64': 'xi_stf64', 'wrf80': 'xi_st80'}
    _CT = {'wr8': 'uint8_t', 'wr16': 'uint16_t', 'wr32': 'uint32_t', 'wr64': 'uint64_t',
           'wrf32': 'float', 'wrf64': 'double', 'wrf80': 'double'}
    _W = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'rd64': 8, 'rdf32': 4, 'rdf64': 8, 'rdf80': 10,
          'wr8': 1, 'wr16': 2, 'wr32': 4, 'wr64': 8, 'wrf32': 4, 'wrf64': 8, 'wrf80': 10}

    _lines = rest.splitlines()
    _esp_at, _cur, _ok = [], 0, True
    for _ln in _lines:
        _esp_at.append(_cur)
        _mf = re.match(r'^\s*(?:(?:const\s+)?uint32_t\s+\w+\s*=\s*)?cow_frame\s*\(\s*g'
                       r'\s*,\s*sp0\s*,\s*([^;]+?)\s*\)\s*;\s*$', _ln)
        if _mf:
            _v = const_int(_mf.group(1))
            if _v is None:
                _ok = False
                break
            _cur = -_v
            continue
        _m = re.match(r'^\s*g->esp\s*=\s*([^;]+);\s*$', _ln)
        if _m:
            _v = const_int(re.sub(r'\bsp0\b|\bg->esp\b', '0', _m.group(1)))
            if _v is None:
                _ok = False
                break
            _cur = -_v
        elif re.search(r'\bg->esp\b', _ln) and not re.search(
                r'\b(?:rd8|rd16|rd32|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(', _ln) \
                and not re.match(
                    r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=\s*(?:g->esp|COW_ENTRY_SP0\(g\)'
                    r'|\(\s*g->esp\s*[-+]\s*[^;]+\)\s*&\s*~[^;]+);\s*$', _ln):
            _ok = False
            break
    if not _ok:
        # The loop above folds with sp0 substituted by zero, so it loses every esp write that goes
        # through a local the lift introduced and every `g->esp += 4u` form. Those are what 'needs a
        # real walk' meant; walk them, and keep refusing (unchanged) what the walk cannot place.
        _wa = esp_walk_lines(_lines)
        if _wa is None:
            return None, None, None, ('g->esp used beyond a push or a slot (the walk could not '
                                      'place it either)')
        _esp_at = _wa
        _cur = _esp_at[-1] if _esp_at else 0
        hazards_frame.append('walks the guest stack pointer instead of substituting sp0: %d line(s) '
                             'write g->esp or bind a frame local, and each was folded to a constant '
                             'offset from the entry esp; a value that is not affine over it (a load, '
                             'a call, a runtime alloca size) refuses the unit, so no unit ships on an '
                             'esp this file cannot place' % len(_lines))
    _cf = [i for i, _l in enumerate(_lines)
           if re.search(r'\bif\s*\(|\bfor\s*\(|\bwhile\s*\(|\bgoto\b|\bswitch\b'
                        r'|^\s*case\b|^\s*default\b', _l)]
    _written = {}

    # --- which locals are pointers (see the rule above): decided here, written later.
    # types starts empty and the class/parameter code below updates it, because this decision has
    # to be made before the frame pass that reads it.
    types = {}
    spoken_for = ({self_var} if self_var else set()) | set(param_names) | set(in_regs) \
        | {v for v, _o in stack_args_vars}
    ptr_locals = {}                          # name -> the text of the value it is given
    if True:
        defs = {}
        for m in re.finditer(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*([^;]+);\s*$',
                             rest, flags=re.M):
            defs.setdefault(m.group(1), []).append(m.group(2))
        roots = set()
        for _op, args, _s, _e in find_accesses(rest):
            if not args:
                continue
            b = strip_casts(args[0])
            m = re.fullmatch(r'(\w+)(?:\s*[-+]\s*.+)?', b)
            if m:
                roots.add(m.group(1))
        masked = rest
        for _op, _args, s, e in sorted(find_accesses(masked), key=lambda a: a[2], reverse=True):
            masked = masked[:s] + ' SLOT ' + masked[e:]
        for name, exprs in defs.items():
            if name not in roots or len(exprs) != 1 or name in spoken_for:
                continue
            if re.search(r'\b%s\b' % re.escape(name), masked):
                continue                     # used as a value somewhere too: which role? unknown
            v = exprs[0]
            if re.fullmatch(r'[^A-Za-z_]*', v.strip()):
                continue                     # a constant cannot be an address we mean
            ptr_locals[name] = v.strip()
            types[name] = 'unsigned char *'

    # A parameter the body uses as the BASE of an access at a constant displacement is a pointer,
    # not a number - the Ghidra lifts say so in 445 + 138 refused units (`rd32(param_1 + 0x10u)`).
    # Typing it as one is what makes the access real native C. The guest->host address conversion
    # happens ONCE, in the shim, so this body never mentions a base at all.
    # Fail-closed: a param that also appears outside an access base is used as a VALUE as well,
    # and we refuse to guess which role a given use means.
    ptr_params = {}
    if param_names:
        pset = set(param_names)
        bases = collections.Counter()
        bad = set()
        for _op, args, _s, _e in find_accesses(rest):
            if not args:
                bad.update(pset)
                continue
            b = strip_casts(args[0])
            m = re.fullmatch(r'(\w+)(?:\s*([-+])\s*(.+))?', b)
            if m and m.group(1) in pset:
                if const_int(m.group(3) or '0') is None or m.group(1) in (m.group(3) or ''):
                    bad.add(m.group(1))
                else:
                    bases[m.group(1)] += 1
            else:
                bad.update(pset & set(re.findall(r'\w+', b)))
        stripped = rest
        for _op, _a, s, e in sorted(find_accesses(rest), key=lambda a: a[2], reverse=True):
            stripped = stripped[:s] + ' SLOT ' + stripped[e:]
        for p in pset:
            if p in bad or not bases[p] or re.search(r'\b%s\b' % re.escape(p), stripped):
                continue
            ptr_params[p] = 'uint32_t *'
            types[p] = 'uint32_t *'
    # one notion of "is this a pointer", shared by the frame pass, deref and the cast sites.
    # The address arguments of our own loaders/storers are masked first: `xi_ld32(self + (4))`
    # yields an integer even though it names a pointer.
    def _ptr_names():
        s = set(ptr_params) | set(ptr_locals)
        if untyped_self:
            s.add(untyped_self)
        return s

    def _mask_loaders_of(e):
        names = _ptr_names()
        if not names:
            return e
        alt = '|'.join(re.escape(n) for n in sorted(names, key=len, reverse=True))
        outp, i = [], 0
        while True:
            j = e.find('xi_', i)
            if j < 0:
                outp.append(e[i:])
                break
            k = e.find('(', j)
            if k < 0:
                outp.append(e[i:])
                break
            d, q = 0, k
            while q < len(e):
                if e[q] == '(':
                    d += 1
                elif e[q] == ')':
                    d -= 1
                    if d == 0:
                        break
                q += 1
            if e[j:k].strip().startswith(('xi_ld', 'xi_st')) and re.search(
                    r'\b(%s)\b' % alt, e[j:q + 1]):
                outp.append(e[i:j])
                outp.append(' ' * (q + 1 - j))
                i = q + 1
            else:
                outp.append(e[i:k + 1])
                i = k + 1
        return ''.join(outp)

    def _starts_as_pointer_cast(e):
        """Does this expression already arrive as a host pointer? `(unsigned char *)(uintptr_t)(x)`
        and `(char *)y` are the shapes our own crossings emit; treating them as a GUEST address would
        pick XI_PTR, which truncates to 32 bits - the exact pointer-width error this build forbids.
        """
        s = e.strip()
        return bool(re.match(r'^\(\s*(?:const\s+)?[A-Za-z_][\w ]*\s*\*\s*\)', s))

    def _is_ptr_expr(e):
        if _starts_as_pointer_cast(e):
            return True
        names = _ptr_names()
        if not names:
            return False
        alt = '|'.join(re.escape(n) for n in sorted(names, key=len, reverse=True))
        return bool(re.search(r'\b(%s)\b' % alt, _mask_loaders_of(e)))

    ARITH_PURE_CALLS = frozenset((
        'COW_IMG', 'XI_GLOBAL', 'XI_PTR', 'XI_PTRP', 'XI_CAST',
        'xi_ld8', 'xi_ld16', 'xi_ld32', 'xi_ld64', 'xi_ldf32', 'xi_ldf64',
        'uint8_t', 'uint16_t', 'uint32_t', 'uint64_t', 'int8_t', 'int16_t', 'int32_t', 'int64_t',
        'unsigned', 'signed', 'size_t', 'uintptr_t', 'intptr_t', 'long', 'char', 'short',
        'float', 'double')
        + tuple(xi_pure_helper_calls()))

    def _arith_scan(e):
        # Is every call in this expression one of OUR pure forms, with pure arguments?
        #
        # Walks the text with a paren stack: a comma is only legal inside the parentheses of an
        # allowed call, and an identifier followed by `(` must be an allowed name. A `->` is allowed
        # only as a typed member read (`self->field_0xc` is a value the guest already had in hand),
        # which is what the typed classes give us. Anything unexpected says no, and the caller
        # refuses with the expression named.
        i, n = 0, len(e)
        stack = 0
        while i < n:
            ch = e[i]
            if ch.isalnum() or ch == '_':
                j = i
                while j < n and (e[j].isalnum() or e[j] == '_'):
                    j += 1
                name = e[i:j]
                k = j
                while k < n and e[k] in ' \t':
                    k += 1
                if k < n and e[k] == '(':
                    if name not in ARITH_PURE_CALLS:
                        return False
                    stack += 1
                    i = k + 1
                    continue
                i = j
                continue
            if ch == '(':
                stack += 1
                i += 1
                continue
            if ch == ')':
                if not stack:
                    return False
                stack -= 1
                i += 1
                continue
            if ch == ',':
                if not stack:
                    return False              # a comma at the top level is not one of ours
                i += 1
                continue
            if ch == '-' and e[i + 1:i + 2] == '>':
                j = i + 2
                k = j
                while k < n and (e[k].isalnum() or e[k] == '_'):
                    k += 1
                if k == j:
                    return False              # `->` with no member name is not a field read
                i = k
                continue
            if ch in '+-*/%&|^~<>=! \t\r\n.':
                i += 1
                continue
            if ch in '?:':
                if not address_allows_ternary(ch, stack):
                    return False              # a ternary must live inside parentheses
                i += 1
                continue
            return False                      # an unexpected character: do not guess
        return stack == 0

    def _is_address_arith(e):

        """Can this expression be typed as an address? values we already have, summed once.

        The guest had this number in a register and used it as an address, so the native form is the
        same arithmetic crossed into host space exactly once, at the boundary in xi_native.h. That
        makes it safe to admit our OWN vocabulary here - COW_IMG, XI_GLOBAL and the xi_ld* loaders all
        denote a guest word or address and none of them calls the guest. Somebody else's call name, a
        subscript or a ternary is a different claim (it needs the callee or the array typed first), so
        those stay refused by _arith_scan.
        """
        if not e or not e.strip():
            return False
        if '[' in e:
            return False                      # a subscript is a different claim (the array is not typed)
        if not _arith_scan(e):
            return False                      # a call that is not ours, or a stray character
        # Peel the casts and the literals, but NOT our own macro names: a sum built only from
        # COW_IMG / XI_GLOBAL / xi_ld* has no variable in it and still names real words of the guest
        # world, which is the whole point of the rule. The version before this one peeled the macro
        # names too and refused those as "all constants", stranding the residual class.
        rest = re.sub(r'\b(?:u?int(?:8|16|32|64)_t|long|unsigned|signed|size_t|uintptr_t|intptr_t'
                      r'|char|short|float|double)\b', ' ', e)
        rest = re.sub(r'\b0[xX][0-9a-fA-F]+[uUlL]*\b|\b\d+[uUlL]*\b', ' ', rest)
        if not re.search(r'[A-Za-z_]\w*', rest):
            # a single-letter local (the lifts name a loop counter `i`) is a name: `\w+` needed two
            # characters and threw the whole residual class out as if it were constants
            return False                      # all constants: the fold above should have had it
        return True


    def _xiptr(ctype, expr):
        """The boundary, chosen from what the expression actually is.

        XI_PTR truncates to 32 bits because a guest address IS a 32-bit value; XI_PTRP takes a value
        that is already a host pointer and neither truncates it nor bases it twice.
        """
        if _is_ptr_expr(expr):
            return 'XI_PTRP(%s, %s)' % (ctype, expr.strip())
        return 'XI_PTR(%s, %s)' % (ctype, expr.strip())

    INT_CASTS = r'(?:u?int(?:8|16|32|64)_t|long|unsigned|size_t|uintptr_t|intptr_t)'

    def _fix_int_casts(text):
        """`(int32_t)(<expr mentioning a pointer>)` becomes `(int32_t)(uintptr_t)(<expr>)`.

        Rise put signed casts on register values, and one of those registers is a pointer in our
        typing. The machine took the low 32 bits; saying that in C needs uintptr_t in the middle,
        or -Wpointer-to-int-cast (now an error) is right to refuse it. Each one is a hazard we
        introduced by typing, so it is recorded.
        """
        if not _ptr_names():
            return text
        alt = '|'.join(re.escape(n) for n in sorted(_ptr_names(), key=len, reverse=True))
        out = text

        def sub(m):
            ctype, inner = m.group(1), m.group(2)
            if not re.search(r'\b(%s)\b' % alt, _mask_loaders_of(inner)):
                return m.group(0)
            if 'uintptr_t' in inner[:20]:
                return m.group(0)
            return '(%s)(uintptr_t)(%s)' % (ctype, inner)

        out = re.sub(r'\((%s)\)\s*\(([^()]*(?:\([^()]*\)[^()]*)*)\)' % INT_CASTS, sub, out)
        # and a cast written on a NAME must not stop at the name when the name is the base of a
        # member or subscript access: `(uint32_t)self->field_0x0` is ALREADY a cast of the field
        # value (postfix `->` binds tighter than a cast), so the parentheses have to cover the whole
        # postfix chain. Wrapping only the name moved the `->` onto the integer and x64 said
        # "member reference type 'uint32_t' is not a pointer" (0x10057bd0, pass 16). With no postfix
        # the new group is empty and this is the same replacement it always was.
        _post = r'((?:\s*->\s*\w+|\s*\[[^\]\n]*\])*)'
        out = re.sub(r'\((%s)\)\s*\b(%s)\b%s' % (INT_CASTS, alt, _post),
                     lambda m: '(%s)(uintptr_t)(%s%s)'
                     % (m.group(1), m.group(2), (m.group(3) or '').strip()), out)
        if out != text:
            hazards.append('routes an integer cast of a pointer through uintptr_t (a cast rise '
                           'wrote on a register that our typing made a pointer)')
        return out

    def _cast_value(val, ctype):
        """Cast a value to ctype, going through uintptr_t when it is a pointer.

        A direct (uint32_t) of a 64-bit pointer is the truncation the x64 gate exists to catch, and
        with -Werror spelled correctly it is an error, not a shrug.
        """
        v = val.strip()
        if _is_ptr_expr(v):
            return '(%s)(uintptr_t)(%s)' % (ctype, v)
        return '(%s)(%s)' % (ctype, v)

    def _frame_addr(base, li):
        """A constant displacement from a known base -> (c pointer text, offset, root).

        root is 'sp' for a displacement from the entry esp (so a non-negative offset is one of the
        caller's words) or 'obj' for a field of the untyped object (where any offset is a field).
        """
        b = strip_casts(base)
        m = re.fullmatch(r'(sp0|g->esp)(?:\s*([-+])\s*(.+))?', b)
        if m:
            disp = 0 if not m.group(3) else const_int(
                re.sub(r'\bsp0\b|\bg->esp\b', '0', m.group(3)))
            if disp is None:
                return None, None, 'non-constant displacement %s' % m.group(3)[:24]
            off = (0 if m.group(1) == 'sp0' else _esp_at[min(li, len(_esp_at) - 1)])
            off = off + disp if m.group(2) != '-' else off - disp
            return 'pnx_sp0 + (%d)' % off, off, 'sp'
        m = re.fullmatch(r'(\w+)(?:\s*([-+])\s*(.+))?', b)
        if m and m.group(1) in frame_ptr:
            disp = 0 if not m.group(3) else const_int(m.group(3))
            if disp is None:
                return None, None, 'non-constant displacement %s' % m.group(3)[:24]
            base_off = frame_ptr[m.group(1)]
            off = base_off + disp if m.group(2) != '-' else base_off - disp
            return 'pnx_sp0 + (%d)' % off, off, 'sp'
        m = re.fullmatch(r'(\w+)(?:\s*([-+])\s*(.+))?', b)
        if m and m.group(1) in ptr_locals:
            disp = 0 if not m.group(3) else const_int(m.group(3))
            if disp is None:
                return None, None, 'non-constant field offset %s' % m.group(3)[:24]
            off = disp if m.group(2) != '-' else -disp
            return '%s + (%d)' % (m.group(1), off), off, 'obj'
        if untyped_self:
            m = re.fullmatch(r'(\w+)(?:\s*([-+])\s*(.+))?', b)
            if m and m.group(1) == untyped_self:
                disp = 0 if not m.group(3) else const_int(m.group(3))
                if disp is None:
                    return None, None, 'non-constant field offset %s' % m.group(3)[:24]
                off = disp if m.group(2) != '-' else -disp
                return '%s + (%d)' % (untyped_self, off), off, 'obj'
        return None, None, 'not a frame or object base'

    def _frame_rewrites(text):
        # 1. a local that HOLDS a frame address stays an address. This is the shape the old
        #    slot-local pass could not express: `const uint32_t a = sp0 - 0x10u;` then
        #    `wr32(a, x)` - store the ADDRESS of our own buffer, and the later access through it
        #    lands in the same buffer, exactly as the machine's did.
        for m in reversed(list(re.finditer(
                r'^\s*const\s+uint32_t\s+(\w+)\s*=\s*((?:sp0|g->esp)(?:\s*[-+]\s*[^;]+)?);'
                r'\s*$', text, flags=re.M))):
            li = text.count('\n', 0, m.start())
            _expr, off, _root = _frame_addr(m.group(2), li)
            if off is None:
                continue
            frame_ptr[m.group(1)] = off
            frame_used[0] = True
            text = (text[:m.start()]
                    + '    const unsigned char *%s = pnx_sp0 + (%d);' % (m.group(1), off)
                    + text[m.end():])
        # 2. rise's aligned frame pointer: keep the arithmetic on the OFFSET and say so - our
        #    buffer is not the guest stack and does not share its alignment, which is a hazard the
        #    judge is entitled to reject.
        for m in reversed(list(re.finditer(
                r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=\s*\(\s*(?:sp0|g->esp)\s*-\s*'
                r'(0x[0-9a-f]+|\d+)u?\s*\)\s*&\s*(~)?\s*(0x[0-9a-f]+|\d+)u?\s*;\s*$',
                text, flags=re.M))):
            a, mask = const_int(m.group(2)), const_int(m.group(4))
            if a is None or mask is None:
                continue
            if m.group(3):
                keep = ~mask
            else:
                # PASS 66: the lift writes the mask POSITIVE, `uint32_t sp1 = (sp0 - 0x4u) &
                # 0xfffffff8u`, rise's aligned rebase of esp after its saves. It is a constant
                # displacement out of sp0 only when the mask clears a run of low bits, i.e. it is
                # ~(a-1) for a power of two; any other mask depends on the guest address itself and
                # is left to the refusal below, unchanged.
                keep = mask - (1 << 32) if mask >= (1 << 31) else mask
                if keep == 0 or (~keep) & (~keep + 1):
                    continue
            base = _esp_at[min(text.count('\n', 0, m.start()), len(_esp_at) - 1)]
            off = (base - a) & keep
            frame_ptr[m.group(1)] = off
            frame_used[0] = True
            hazards_frame.append('aligned frame pointer %s = (sp0-0x%x) & %s0x%x: the native buffer '
                                 'is not the guest stack, so the alignment is ours, not the games'
                                 % (m.group(1), a, '~' if m.group(3) else '', mask))
            text = (text[:m.start()]
                    + '    const unsigned char *%s = pnx_sp0 + (%d);' % (m.group(1), off)
                    + text[m.end():])
        # 2b. the guest stack probe. cow_frame(g, sp0, below) only moves g->esp and hands back the
        #     new address (vendor layout/cow_call.h:157); our frame is a local array the compiler
        #     already reserved, so there is nothing to probe and the line is dropped. The esp move
        #     is folded into the offsets above, and a local that kept the returned address becomes
        #     a frame pointer.
        # PASS 159: this matcher was NARROWER than the rule that contains it, and that gap - not a
        # missing model - is what held the rows (build/cfspy_159.py printed them as seen here). Two
        # widenings, each one already accepted by a sibling pattern in this same file:
        #   (a) the base may be `sp0` OR `g->esp`. _ESP_FRAME (:2603) already takes both and its own
        #       comment says they are the same move spelled either way; and because `g->esp` is the
        #       CURRENT esp while `sp0` is the ENTRY one, the g->esp case takes its base from the
        #       station's per-line esp table `_esp_at` - the source hunk 2 above uses at :4485 -
        #       rather than from assuming zero. The `sp0` case still emits what it always emitted.
        #   (b) a trailing `/* ... */` on the line is tolerated, exactly as _ESP_WRITE (:2595) does.
        # A non-constant `below` is refused, and so is a capture into a pre-declared local with no
        # type (the optional group above needs `uint32_t name =`), which is why 0x1010e730 stays
        # listed instead of shipping half-modelled: a dynamic reservation below a LOCAL array is
        # not a constant displacement, and inventing one indexes memory the compiler did not give us.
        for m in reversed(list(re.finditer(
                r'^\s*(?:(?:const\s+)?uint32_t\s+(\w+)\s*=\s*)?cow_frame\s*\(\s*g\s*,'
                r'\s*(sp0|g->esp)\s*,\s*([^;]+?)\s*\)\s*;\s*(?:/\*.*?\*/\s*)?$',
                text, flags=re.M))):
            n = const_int(m.group(3))
            if n is None:
                continue
            _b159 = None if m.group(2) == 'sp0' \
                else _esp_at[min(text.count('\n', 0, m.start()), len(_esp_at) - 1)]
            _o159 = -n if _b159 is None else _b159 - n
            if m.group(1):
                frame_ptr[m.group(1)] = _o159
            frame_used[0] = True
            hazards_frame.append('dropped the guest stack probe cow_frame(g, %s, %d): the native '
                                 'frame is a local array, so the probe protected nothing (it wrote '
                                 'no memory on either side)' % (m.group(2), n))
            # cow_frame RETURNS the address it moved esp to (layout/cow_call.h:157-163), so a local
            # that captured it is not bookkeeping we may delete: deleting the binding left every
            # later use of the name undeclared. It names a place in OUR frame buffer, so it is a
            # pointer, based once, in the house style.
            if not m.group(1):
                _keep = ';'
            elif _b159 is None:
                _keep = '    const unsigned char *%s = pnx_sp0 - (%d);' % (m.group(1), n)
            else:
                _keep = '    const unsigned char *%s = pnx_sp0 + (%d);' % (m.group(1), _o159)
            text = text[:m.start()] + _keep + text[m.end():]
        # PASS 182: decide ONCE, over the whole text, whether [sp0] may travel the frame BUFFER route.
        # Pass 103 admitted the READ as a shim-seeded parameter and refused the WRITE because the write would
        # land on a parameter copy and be lost. The unit also owns a real frame buffer (pnx_frame, with
        # pnx_sp0 inside it) and that is the route the accesses below sp0 already use: through the buffer the
        # write is recorded and a later read of the same slot sees it, which is what the guest did. Admit it
        # only when no READ of [sp0] precedes the first WRITE - a read that comes first needs the entry word
        # (the return address the caller left there), which a zeroed buffer cannot supply, and those units keep
        # today's refusal. Uses the station's own find_accesses/_frame_addr, so this classification is the same
        # one the rewrite below will make.
        _w0_182 = _r0_182 = None
        for _op182, _args182, _s182, _e182 in find_accesses(text):
            if not _args182:
                continue
            _tup182 = _frame_addr(_args182[0], text.count('\n', 0, _s182))
            if not _tup182 or _tup182[1] != 0 or _tup182[2] != 'sp':
                continue
            _li182 = text.count('\n', 0, _s182)
            if _op182 in _ST:
                _w0_182 = _li182 if _w0_182 is None else min(_w0_182, _li182)
            elif _op182 in _LD:
                _r0_182 = _li182 if _r0_182 is None else min(_r0_182, _li182)
        _buf_sp0_182 = _w0_182 is not None and (_r0_182 is None or _r0_182 >= _w0_182)
        if os.environ.get('PNX_SP0_182_DEBUG'):
            print('  [182] sp0 write line=%s first read line=%s -> buffer route=%s'
                  % (_w0_182, _r0_182, _buf_sp0_182))

        # 3. the accesses themselves, innermost first so a nested base is a number by the time the
        #    outer access needs it
        for _round in range(8):
            acc = [(op, args, s, e) for op, args, s, e in find_accesses(text) if args]
            if not acc:
                break
            changed = False
            for op, args, s, e in sorted(acc, key=lambda a: a[2], reverse=True):
                if any(re.search(r'\b%s\s*\(' % o, ' '.join(args)) for o in ACCESS_OPS):
                    continue
                li = text.count('\n', 0, s)
                expr, off, root = _frame_addr(args[0], li)
                if off is None:
                    continue
                if op in _ST and len(args) != 2:
                    return None, 'frame write with the wrong number of arguments'
                if off == 0 and root == 'sp' and op in _ST and not _buf_sp0_182:
                    # PASS 103: only the WRITE still refuses. Repointing the return is something the
                    # original did to the real frame; this unit would be writing a parameter copy and the
                    # change would be lost rather than recorded, which is what the refusal protected.
                    # PASS 182 keeps that sentence for the units the buffer cannot serve - a read of [sp0]
                    # before the first write still needs the shim-seeded entry word.
                    return None, 'writes [sp0], the return address'
                if root == 'sp':
                    frame_used[0] = True
                # PASS 103: `off >= 0`, so a read of [sp0] takes the route its neighbours at sp0+4
                # already use - registered as frame_args[0] and seeded by the shim with
                # rd32(g->esp + 0x0u), which is exactly the word the machine reads at that address.
                # Measured (build/price_sp0ret_103.py): 50 live rows are gated on the line above, 12 of
                # them READ only and are opened here, 18 WRITE and stay refused by design, 20 are blocked
                # by something else and are not claimed.
                if _buf_sp0_182 and off == 0 and root == 'sp':
                    hazards_frame.append(
                        'routes [sp0] through this unit\'s own frame buffer (pnx_frame) instead of a '
                        'shim-seeded parameter, because this text WRITES that slot: the value is recorded '
                        'and a later read of the same slot sees it, which a parameter copy would lose; no '
                        'read of [sp0] precedes the first write, so nothing needed the entry word the shim '
                        'would have seeded (the judge decides the row)')
                if root == 'sp' and off >= 0 and not (_buf_sp0_182 and off == 0):
                    ctype = ('float' if op in ('rdf32', 'wrf32')
                             else 'double' if op in ('rdf64', 'wrf64', 'rdf80', 'wrf80')
                             else 'uint32_t')
                    ent = frame_args.get(off)
                    if ent is None:
                        frame_args[off] = ent = ['arg_0x%x' % off, ctype, False]
                    elif ent[1] != ctype:
                        # The guest used ONE caller word both ways: it put float bits in the slot and
                        # read them back as an integer, or the reverse. That is NOT a conversion - a
                        # conversion changes the bits, and the bits are exactly what the other view is
                        # there to read. So the slot crosses the boundary as what the frame holds
                        # (uint32_t, raw) and every use takes its own view through xi_as_f32 /
                        # xi_as_u32, which are reads through the header's union and not casts.
                        # 239 units, each with exactly one such word, all frame slots, all this pair.
                        if {ent[1], ctype} == {'float', 'uint32_t'}:
                            frame_alias[off] = True
                            ent[1] = 'uint32_t'
                            hazards_frame.append(
                                'caller word sp0+0x%x is used as both float and uint32_t: it crosses '
                                'as raw bits (uint32_t) and each use takes its view through '
                                'xi_as_f32/xi_as_u32, so the bits survive - a conversion would not '
                                'have preserved them' % off)
                        else:
                            # a double in a 4-byte caller word is somebody else's bug; do not absorb
                            # it into a rule that would silently truncate it
                            return None, ('caller word sp0+0x%x used as both %s and %s'
                                          % (off, ent[1], ctype))
                    if op in _ST:
                        ent[2] = True
                        hazards_frame.append(
                            'writes its own argument word sp0+0x%x; the native unit updates a copy, '
                            'the original updated the frame' % off)
                        if frame_alias.get(off) and ctype == 'float':
                            repl = '%s = xi_as_u32((float)(%s))' % (ent[0], args[1])
                        else:
                            repl = '%s = (%s)(%s)' % (ent[0], ctype, args[1])
                    else:
                        if frame_alias.get(off) and ctype == 'float':
                            repl = 'xi_as_f32(%s)' % ent[0]
                        else:
                            repl = ent[0]
                else:
                    if root == 'sp':
                        if off < frame_span[0]:
                            frame_span[0] = off
                        if off + _W[op] > frame_span[1]:
                            frame_span[1] = off + _W[op]
                    if op in _ST:
                        _written[off] = li
                        repl = '%s(%s, %s)' % (_ST[op], expr,
                                               _cast_value(args[1], _CT[op]))
                    else:
                        if root == 'sp' and _written.get(off, -1) <= max(
                                [k for k in _cf if k < li], default=-1):
                            hazards_frame.append(
                                'reads frame bytes at sp0%+d before any dominating write; the buffer '
                                'holds 0, the machine held whatever the caller left' % off)
                        repl = '%s(%s)' % (_LD[op], expr)
                text = text[:s] + repl + text[e:]
                changed = True
            if not changed:
                break
        # 3b. declare the pointer locals. The address is based ONCE here, at the boundary where a
        #     guest address enters the native world - not at every deref, which would be COW_IMG
        #     wearing a different hat (see src/native/include/xi_native.h).
        for name, val in sorted(ptr_locals.items()):
            m = re.search(r'^(\s*)(?:const\s+)?uint32_t\s+%s\s*=\s*([^;]+);\s*$'
                          % re.escape(name), text, flags=re.M)
            if not m:
                continue
            v = m.group(2).strip()
            root = re.fullmatch(r'(\w+)(?:\s*[-+]\s*(.+))?', v)
            if root and root.group(1) in ptr_locals:
                # already a pointer in our hands: keep the arithmetic, add no base twice
                rhs = v if not root.group(2) else '%s %s %s' % (root.group(1), root.group(2),
                                                                root.group(3))
            elif root and root.group(1) == (self_var or '_none_'):
                rhs = v                                   # the object pointer, already based
            else:
                rhs = 'XI_PTR(unsigned char *, %s)' % v
                hazards_frame.append('treats %s as a pointer and bases it at its definition '
                                     '(XI_PTR): the guest kept an address in an int' % name)
            text = text[:m.start()] + '%sunsigned char *%s = %s;' % (m.group(1), name, rhs) \
                + text[m.end():]
        # 3c. a frame address used as a VALUE. find_accesses only walks the arguments of an access,
        #     so `wr32(sp0 - 0x1cu, sp0 - 4u)` had its base replaced and its value left behind, and
        #     the guard below then refused the unit for the guest frame. The machine kept the stack
        #     pointer in a 32-bit register, so the guest value is an integer: emit the buffer address
        #     as one, and record it, because an address the guest held in an int is now an address we
        #     hold in a pointer and that conversion must be on purpose.
        # PASS 76: the machine-lift spelling of the entry frame is often REBASED at the binding itself
        # (`uint32_t sp0 = COW_ENTRY_SP0(g) + 0x190u;`). The old pattern allowed nothing between ')' and ';',
        # so the line was never consumed and the guard refused the unit for a bare `g` this pass had neither
        # bound nor removed (44 census rows). Accept a constant, remember it, and fold it into every use of
        # sp0 below - and grow frame_span for it there, or a value use would index past the buffer.
        # `g->esp + K` is NOT widened: the esp walk already tracks g->esp per line in _esp_at, and folding a
        # constant into both would count one machine move twice.
        _BIND = re.compile(r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=\s*COW_ENTRY_SP0\(g\)'
                           r'(?:\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)u?)?\s*;\s*$')
        _BIND_PLAIN = re.compile(r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=\s*g->esp\s*;\s*$')
        sp0_shift = [0]

        def _frame_values(text):
            out_lines = []
            for i, ln in enumerate(text.splitlines()):
                # THE BINDING ITSELF, not a use of it. Rewriting it here turned
                # `uint32_t sp0 = COW_ENTRY_SP0(g);` into `uint32_t xi_st32(pnx_sp0 + (0),
                # (uint32_t)(COW_ENTRY_SP0(g)));`, which step 4 below could no longer recognise as
                # the line it deletes - so the unit was refused for a bare `g` that OUR pass wrote.
                # ';' keeps the line count the rules above depend on.
                if _BIND.match(ln) or _BIND_PLAIN.match(ln):
                    _bm = _BIND.match(ln)
                    if _bm and _bm.group(1):
                        _sg, _dt = _bm.group(1), _bm.group(2)
                        _v = const_int(_dt)
                        if _v is None:
                            out_lines.append(ln)
                            continue
                        sp0_shift[0] = _v if _sg == '+' else -_v
                        hazards_frame.append(
                            'binds the entry frame at COW_ENTRY_SP0(g) %s 0x%x and treats it as this '
                            'unit\'s sp0: the machine set esp to a fixed distance above the entry frame '
                            'before this body ran, so every use of sp0 (and the buffer span) carries that '
                            'constant' % (_sg, _v))
                    elif _bm:
                        sp0_shift[0] = 0
                    else:
                        sp0_shift[0] = 0
                    out_lines.append('    ;')
                    continue
                # NOT skipped when the line already mentions pnx_sp0: that is precisely the mixed
                # line (`wr32(sp0 - 4u, sp0 - 0x20u)` has its base replaced and its value left), and
                # the lookbehind in the pattern below already protects pnx_sp0 from a second pass.
                if re.match(r'^\s*(?:const\s+)?unsigned char\s*\*\s*\w+\s*=\s*pnx_sp0', ln):
                    out_lines.append(ln)
                    continue
                base_esp = _esp_at[min(i, len(_esp_at) - 1)]

                def sub(m):
                    which, sign, dtxt = m.group(1), m.group(2), m.group(3)
                    disp = 0 if not dtxt else const_int(dtxt)
                    if disp is None:
                        return m.group(0)
                    if which == 'sp0':
                        # PASS 76: the binding may have rebased this name a constant above/below the entry
                        # frame. Fold it, and extend the buffer to cover it: the span is otherwise sized only
                        # from the accesses, and a value use at +0x190 would compile clean and read past the
                        # end of pnx_frame at runtime.
                        off = sp0_shift[0]
                        if off + _W['rd32'] > frame_span[1]:
                            frame_span[1] = off + _W['rd32']
                        if off < frame_span[0]:
                            frame_span[0] = off
                    elif which == 'g->esp':
                        off = base_esp
                    else:
                        # PASS 66: a name rule 2 bound (the rebased sp1) is this same buffer at a
                        # constant displacement, so a use of it as a VALUE folds the way sp0 does -
                        # that is what the g->esp writes, the g->ebp writes and the (void) casts in
                        # these units need to survive the guard. A name rule 2 did NOT bind returns
                        # the line untouched, so this arm can only help what the rule already bound.
                        off = frame_ptr.get(which)
                        if off is None:
                            return m.group(0)
                        hazards_frame.append(
                            'uses the rebased frame address %s as a VALUE (the guest kept the '
                            'aligned stack pointer in a 32-bit register)' % which)
                    off += disp if sign != '-' else -disp
                    if sp0_as_value_on():
                        # SP0VAL RELEASE: the address the guest computed, on both widths (pnx_sp0 is
                        # XI_BASE + this, so the 32-bit value is the guest address itself)
                        return '(uint32_t)(pnx_sp0_src + (uint32_t)(%d))' % off
                    return '(uint32_t)(uintptr_t)(pnx_sp0 + (%d))' % off

                ln2 = re.sub(r'(?<![\w.>])(sp0|sp1|g->esp)'
                             r'(?:\s*([-+])\s*(0x[0-9a-fA-F]+|\d+)u?)?',
                             sub, ln)
                if ln2 != ln:
                    frame_used[0] = True
                    hazards_frame.append('uses the frame address at sp0 as a VALUE (the guest held '
                                         'the stack pointer in a 32-bit register)')
                out_lines.append(ln2)
            return '\n'.join(out_lines)

        if sp0_as_value_on():
            # SP0VAL RELEASE: keep the move as a shadow (line i leaves esp at _esp_at[i + 1] bytes below the
            # entry esp), so a call by name can hand its callee the entry esp the guest's call gave it
            _tl = text.split('\n')
            for _i, _l in enumerate(_tl):
                if re.search(r'(?<![\w.>])g->esp\s*(?:=(?!=)|\+=|-=)', _l):
                    # the move may share its line with other statements (`{ v = ...; g->esp += 4u; ... }` for a
                    # pop): the walk's offset AFTER the line is where this move leaves esp
                    _below = (_esp_at[_i + 1] if _i + 1 < len(_esp_at)
                              else (_esp_at[-1] if _esp_at else 0))
                    _sh = ('pnx_esp = pnx_sp0_src - 0x%xu;' % _below if _below >= 0
                           else 'pnx_esp = pnx_sp0_src + 0x%xu;' % (-_below))
                    _tl[_i] = re.sub(r'(?<![\w.>])g->esp\s*(?:=(?!=)|\+=|-=)\s*[^;]+;', _sh, _l)
            text = '\n'.join(_tl)
        text = _frame_values(text)
        # 4. the push bookkeeping is now just buffer writes, and the entry binding is the buffer
        #    base, so both lines go. Replaced by `;` so line numbers stay valid for the rules above.
        text = re.sub(r'^\s*g->esp\s*=\s*[^;]+;\s*$', ';', text, flags=re.M)
        text = re.sub(r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=\s*COW_ENTRY_SP0\(g\)'
                      r'(?:\s*[+-]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?\s*;\s*$', ';', text, flags=re.M)
        text = re.sub(r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=\s*g->esp\s*;\s*$', ';', text, flags=re.M)
        return text, ''

    # ONE pass, then the guard - the guard used to sit BETWEEN two calls to the same pass, so it
    # judged half-processed text and the second call could never be reached.
    rest, _why = _frame_rewrites(rest)
    if _why:
        return None, None, None, _why
    # nothing named sp0/sp1 may survive except the pointer locals we defined; anything else is a use
    # of the guest frame this pass has not modelled
    _left = re.sub(r'^\s*const\s+unsigned\s+char\s*\*\s*\w+\s*=.*$', '', rest, flags=re.M)
    if re.search(r'\bsp0\b|\bsp1\b', _left):
        return None, None, None, 'uses the guest frame after the bindings'
    # writes to the machine: g->reg = X becomes a through-parameter the shim copies back
    def _w(m):
        r, expr = m.group(1), m.group(2)
        out_regs.add(r)
        if _is_ptr_expr(expr):
            # the register holds an address; the out-parameter is an integer slot, so the shim must
            # receive the ADDRESS, not the dereferenced object
            return '*out_%s = (uint32_t)(uintptr_t)(%s);' % (r, expr)
        return '*out_%s = %s;' % (r, expr)
    # PASS 118: the guard used to condemn the unit for ANY 80-bit access, which threw away the loads
    # with the stores. The store half genuinely cannot cross (wr_sub has no 80-bit cast, and it raises
    # KeyError on a width of 10), so it still refuses - with the reason named, so the census groups on the
    # mechanism instead of on `f?80`. The load half is covered by the loaders map (rdf80 -> xi_ld80) and by
    # xi_native.h's xi_ld80, a transcription of the vendor's own runtime/guest.h:354-383: the same conversion
    # the judged side runs. The claim about the crossing is recorded later, where the final text proves it.
    _f80_no, _f80_why = f80_refuses(rest)
    if _f80_no:
        return None, None, None, ('x87 80-bit access not modelled: %s (docs/FLOAT_RULE.md rule 5)'
                                  % _f80_why)
    # the cow_ x87 helpers join the x87 path here. X87_COW_NAMES is asked on comment-blanked text
    # on purpose: a lift that only MENTIONS cow_fsw in a comment must not gain three parameters and
    # a hazard line it has no use for (the same scanner the balance guard uses, :1168).
    _x87_fsw = bool(X87_COW_NAMES.search(_strip_c_and_strings(rest)))
    # PASS 101: does any callee this unit CALLS consume the x87 control word? Our own units for
    # fpu_set_truncate / control87 declare (self, in_fcw, out_fcw) with n_stack 0, and their bodies READ
    # in_fcw into a global store and WRITE *out_fcw. In our model the control word is therefore x87 STATE,
    # seeded by the shim from g->fcw - so a unit that makes such a call depends on that state too, and the
    # honest value comes from the mechanism that already carries it rather than from a constant invented at
    # the call site. Measured: 37 rows on three callees are gated on exactly this (build/plan_fcw_100.py),
    # and none of those callers uses the x87 stack, which is why X87_USE alone never fired for them. The
    # claim is the registry entry of whatever the site calls; no callee name is hardcoded here.
    _fcw_call101 = False
    for _t101 in sorted({x.lower() for x in re.findall(
            r'cow_(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs|bridge_\w+)\s*\('
            r'\s*g\s*,[^,]*?0x([0-9a-fA-F]{8})', rest)}):
        _ent101 = (registry or {}).get(_t101)
        if not isinstance(_ent101, dict):
            continue
        try:
            _nm101 = callee_params(_ent101.get('header'), _ent101.get('name')) or []
        except Exception:                                        # noqa: BLE001
            _nm101 = []
        if 'in_fcw' in _nm101 or 'out_fcw' in _nm101:
            _fcw_call101 = True
            break
    x87_state = bool(X87_USE.search(rest)) or _x87_fsw or _fcw_call101
    if x87_state:
        rest, _x87_bad = x87_rewrite(rest, hazards_frame)
        if _x87_bad:
            # rule 5 of docs/FLOAT_RULE.md: an x87 opcode we have not modelled refuses the unit and
            # NAMES it - one opaque 'x87 helper' bucket of 1,239 units cannot be planned against
            return None, None, None, ('x87 opcode not modelled: %s (docs/FLOAT_RULE.md rule 5)'
                                      % ','.join(_x87_bad))
        hazards_frame.append('models x87 with a local st[]/top and an fcw input '
                             '(docs/FLOAT_RULE.md rule 2: the store is the contract)')
    if _x87_fsw:
        # the honest part of the claim. FNSTSW reports C0-C3 and the six exception bits; a native
        # unit has no x87 and the shim hands these in as machine inputs, so they are the values the
        # machine had AT ENTRY. A unit whose answer depends on a compare it performed itself would
        # be wrong here, and the judge, not this rule, decides those rows.
        hazards_frame.append('reads the guest FSW (C0-C3 and the x87 exception bits) as the machine '
                             'values at entry, not as this unit left them (layout/cow_rise.h:80)')
    _gpr = r'eax|ecx|edx|ebx|esi|edi|ebp'
    # The Guest's SCALAR members (runtime/guest.h): the flags, the condition codes the x87 sets, the
    # guest TEB base and MXCSR. They get exactly the treatment the GPRs get - the shim is the only
    # place allowed to name the machine. The arrays (st[], mm[], xmm[]) deliberately do NOT: st is the
    # x87 pass's, mm/xmm are SIMD state we have not modelled, and both now refuse by name below.
    _scalar = (r'cf|pf|af|zf|sf|of|df|c0|c1|c2|c3|fswx|fs_base|mxcsr|top|fcw|eip')
    _mach = _gpr + '|' + _scalar
    # PASS 166: ask the machine, not the prose. These lifts quote the instructions that produced
    # them (`// The prompt says: "assign g->edx = <value> in cow_fn before returning"`), so a
    # `g->edx =` sits in a COMMENT in a unit that never writes edx - and the guard below condemned the
    # unit for English. Worse, `[^;]+` is greedy, so a prose assignment reached past the end of its own
    # comment to the next `;` and `_w` replaced that whole span, registering an out_ parameter for a
    # register nobody writes: a comment was allowed to invent an ABI. Both questions are now asked on
    # the body with its comments blanked (offset-preserving, comments only - strings stay, so a write
    # containing a string is still converted exactly as before), and a rewrite whose span overlaps a
    # comment is skipped entirely. Fail-closed: anything skipped that was in fact a write is still seen
    # by the guard on the same blanked text, so the row keeps its refusal with its own sentence.
    _spans166 = _comment_spans166(rest)
    _blank166 = _blank_comments166(rest, _spans166)
    _parts166 = []
    _pos166 = 0
    for _m166 in re.finditer(r'g->(' + _mach + r')\s*=(?!=)\s*([^;]+);', rest):
        _a166, _b166 = _m166.start(), _m166.end()
        if any(_a166 < _sb and _sa < _b166 for _sa, _sb in _spans166):
            continue                                  # touches a comment: not a write
        _parts166.append(rest[_pos166:_a166])
        _parts166.append(_w(_m166))
        _pos166 = _b166
    _parts166.append(rest[_pos166:])
    rest = ''.join(_parts166)
    _guard166 = _blank_comments166(rest)
    if re.search(r'g->\w+\s*=[^=]', _guard166):
        left = sorted(set(re.findall(r'g->(\w+)\s*=', _guard166)))
        if left == ['esp']:
            return None, None, None, 'rebases g->esp (needs the stack-to-locals pass)'
        if 'esp' in left:
            return None, None, None, 'touches the guest stack (esp) plus %s' % ','.join(left)
        return None, None, None, 'writes machine %s' % ','.join(left)
    # rise's own entry bindings: `const uint32_t in_cf = g->cf;`. These are already the shape we
    # want - a named input the shim fills - so CONSUME them: register the field as a parameter and
    # delete the line. Left alone, the read pass below rewrites the right-hand side and the unit
    # ends up with a parameter and a self-initialised local of the same name.
    _bind = re.compile(r'(?m)^[ \t]*(?:const\s+)?(?:uint32_t|unsigned)\s+(in_\w+)\s*=\s*g->('
                       + _mach + r')\s*;\s*$')
    for _m in _bind.finditer(rest):
        _nm, _fl = _m.group(1), _m.group(2)
        if _nm not in in_regs and _nm not in set(param_names):
            in_regs[_nm] = _fl
    rest = _bind.sub('', rest)
    # inline reads of the machine: `if (g->eax == 0)` never got a binding line. Turn each one
    # into a parameter and let the shim fill it from the Guest, so the native unit still has no g->.
    regs_read = set(re.findall(r'g->(' + _mach + r')', rest))
    if REGWORD:
        _calls_rw = bool(re.search(r'\bcow_(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs|tailcall'
                                   r'|tailcall_away|bridge_\w+)\s*\(|\brt_call_indirect\s*\(', rest))
        for _r_rw in sorted(regs_read & {'eax', 'ecx', 'edx'}):
            # eax after a call is the call's own value, which the lift already names; only a unit that
            # WRITES eax and reads it back is this rule's. ecx and edx: a write or any call.
            if _r_rw in out_regs or (_r_rw != 'eax' and _calls_rw):
                out_regs.add(_r_rw)
                _SHARED_RW.add(_r_rw)
                rest = re.sub(r'g->%s\b' % _r_rw, '(*out_%s)' % _r_rw, rest)
        if _SHARED_RW:
            hazards_frame.append('keeps %s in ONE word, the out_ slot the shim seeds from the Guest and copies '
                                 'back: reads after a write or a call see what is in the register now, and a '
                                 'callee that declares out_<reg> writes that word (regword pass)'
                                 % '/'.join(sorted(_SHARED_RW)))
        regs_read = set(re.findall(r'g->(' + _mach + r')', rest))
    for r in sorted(regs_read):
        pname = 'in_' + r
        if pname in (set(in_regs) | {self_var} | set(param_names) | set(types)
                     | {v for v, _o in stack_args_vars}):
            pname = 'machine_' + r
        in_regs[pname] = r
        rest = re.sub(r'g->%s\b' % r, pname, rest)
    if re.search(r'\bg->(?:mm|xmm)\b', rest):
        # PASS 73: the vector register file is MODELLED as locals of this unit. The lifts never inline a
        # vector instruction - they call one helper per instruction over g->mm / g->xmm, and the vendor
        # declares those helpers as plain C on values (runtime/simd.h), so what a native unit lacks is
        # the FILE, not the semantics. tools/gen_pnx_simd.py renders our own header from that file
        # read-only (same bodies, type renamed, its memory section replaced by pnx_ld*/pnx_st* because
        # the classifier counts the vendor's wr64 as a guest tell).
        _simd = sorted({m for m in re.findall(r'\bg->(mm|xmm)\b', rest)})
        rest = re.sub(r'\bg->mm\s*\[', 'pnx_mm[', rest)
        rest = re.sub(r'\bg->xmm\s*\[', 'pnx_xmm[', rest)
        if re.search(r'\bg->(?:mm|xmm)\b', rest):
            # a use this pass does not rewrite (the bare register, a field of it we did not expect):
            # refuse exactly as before rather than half-model a unit
            return None, None, None, ('SIMD register used in a form this pass does not model: g->%s '
                                      '(only subscripted mm/xmm are locals so far)' % '/'.join(_simd))
        # the three vector memory forms the accessor path does not know. wr64 is left ALONE: that one
        # the existing accessor path already turns into xi_st64, so the only place a vector line and
        # the ordinary memory model overlap stays on the model that is already judged.
        rest = re.sub(r'\brd64\s*\(', 'pnx_ld64(', rest)
        rest = re.sub(r'\brd128\s*\(', 'pnx_ld128(', rest)
        rest = re.sub(r'\bwr128\s*\(', 'pnx_st128(', rest)
        vec_state[0] = True
        extra_headers.add('pnx_simd.h')
        vec_state[1].append('models the guest vector register file (%s) as %s locals of this unit and calls '
                       'the generated pnx_simd.h helpers, which are the vendor bodies (runtime/simd.h) '
                       'on values; the guest keeps these registers in the Guest struct across calls and '
                       'no convention saves them, so a callee that uses them sees a different file - the '
                       'judge decides that claim'
                       % ('/'.join(_simd), 'pnx_mm[8]/pnx_xmm[8]'))
    if re.search(r'\bg->', rest):
        return None, None, None, 'reads g-> outside the bindings'
    # a register the binding pass never saw (a Ghidra lift that just names `esi`): declare it as a
    # machine input so the unit at least compiles, with the shim filling the value from the Guest
    for _r in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
        if not re.search(r'(?<![\w.])%s(?![\w])' % _r, rest):
            continue
        if _r in types or _r in in_regs or _r == self_var or _r in set(param_names):
            continue
        # Only a FUNCTION-SCOPE declaration counts. `case 0u: { uint32_t eax; ... return eax; }`
        # declares eax six scopes away from the `return eax;` after the switch, and trusting it is
        # what produced 'use of undeclared identifier eax' at the tail of that switch.
        # a stack argument can be NAMED after a register (`uint32_t eax = rd32(sp0 + 8u);`), and
        # then the stack/frame loops already declared it: guarding only against param_names/in_regs/
        # types produced 'redefinition of parameter eax' twice in one header
        if _r in {v for v, _o in stack_args_vars} \
                or _r in {n for n, _c, _w in frame_args.values()}:
            continue
        # and the body's own declaration may use ANY integer spelling the lifts emit. This list was
        # written when they only ever said uint32_t, so `int32_t eax = ...` was invisible to it and
        # we declared a second `eax` over the top ('redefinition of eax with a different type')
        # its own adjacency test, OR the name is a later declarator of a comma list (the
        # old test saw only the first one, which is how a second `esi` got declared over the
        # vendor's `uint32_t i, w, kind, u, cx, esi;`)
        if re.search(r'(?m)^[ \t]{0,4}(?:const\s+)?(?:u?int(?:8|16|32|64)_t|long|unsigned'
                     r'(?:\s+long)?|unsigned(?:\s+int)?|size_t|short|int|char|float|double|bool'
                     r'|_Bool)'
                     r'\s+%s\s*[;=,)]' % _r, rest) or _r in body_declared_names(rest, max_indent=4):
            # ... but WHERE does it declare it? A body that reads a register before the line that
            # declares it is 'use of undeclared identifier' at x64, and the hoist that would fix it
            # is not a line we can prepend here (it took x64 errors from 1 to 16 when tried). So
            # refuse, with the register and the reason named: the vendor lift stays the reference and
            # the next pass sees the cause in the map instead of a compiler log.
            _no = re.sub(r'/\*.*?\*/', ' ', rest, flags=re.S)
            _no = re.sub(r'//[^\n]*', ' ', _no)
            _dm = re.search(r'(?m)^[ \t]*(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t'
                            r'|long|unsigned(?:\s+long)?|unsigned(?:\s+int)?|size_t|short|int|char'
                            r'|float|double|bool)\s+%s\s*=' % _r,
                            _no) or _decl_statement(_no, _r)
            _um = re.search(r'(?<![\w.])%s\b' % _r, _no)
            if _dm and _um and _um.start() < _dm.start():
                return None, None, None, ('the body uses the register %s before the line that '
                                          'declares it (needs a hoist this pass has not earned)'
                                          % _r)
            continue                      # the body declares it itself; a parameter would duplicate it
        in_regs[_r] = _r
        hazards_frame.append('declares the bare register %s as a machine input' % _r)
    # a frame-to-frame copy came out as an assignment TO A CAST: the left side is a slot, so this is
    # a store, and the tree already has a house style for one (xi_st32 over the frame buffer)
    _slot = r'(pnx_sp\d+\s*\+\s*\(-?\d+\))'
    _ff = re.compile(r'\(uint32_t\)\(uintptr_t\)\(%s\)\s*=(?!=)\s*([^;]+);' % _slot)
    _ff_val = re.compile(r'^\(uint32_t\)\(uintptr_t\)\(%s\)$' % _slot)

    def _ff_sub(m):
        dst, val = m.group(1), m.group(2).strip()
        mv = _ff_val.match(val)
        src = 'xi_ld32(%s)' % mv.group(1) if mv else '(uint32_t)(%s)' % val
        return 'xi_st32(%s, %s);' % (dst, src)

    rest, _n_ff = _ff.subn(_ff_sub, rest)
    if _n_ff:
        hazards_frame.append('%d frame-to-frame word copy(ies) turned into a store' % _n_ff)
    # PASS 119: the compound form of the statement the rule above handles. Without it `+=` / `-=` on a
    # frame slot falls past `_ff` (whose regex demands `=` right after the cast) into the guard that lists
    # the unit as an 'assignment to a cast', which is what 8 live rows were doing.
    rest, _n_ffc = compound_frame_updates(rest, _ff_val)
    if _n_ffc:
        hazards_frame.append(
            '%d compound frame update(s) turned into a load-modify-store: the left side is a word of this '
            'units frame, so a compound assignment there is the machines read-adjust-write of that one '
            'word, rendered as the store the plain assignment above already uses with the slot read back '
            'through the loader it writes' % _n_ffc)
    # a frame substitution can leave a self-assignment whose sides are both casts: the statement
    # stores a value nobody reads, so it is deleted rather than used to condemn the whole unit
    _self_cast = re.compile(r'(?m)^[ \t]*([^;=]+?)[ \t]*=[ \t]*\1[ \t]*;[ \t]*$')
    _mine = re.compile(r'\(\s*[A-Za-z_]\w*\s*\*?\s*\)|\*out_|pnx_sp|xi_ld|XI_PTR')

    def _drop_self(m):
        side = m.group(1).strip()
        # only a shape our own substitution creates; anything else keeps its statement (and its
        # side effects) so a legitimate self-assignment is never quietly deleted
        return '' if _mine.search(side) else m.group(0)

    _before = rest
    rest = _self_cast.sub(_drop_self, rest)
    if rest != _before:
        hazards_frame.append('dropped self-assignment(s) left by a frame substitution')
    # anything LEFT that assigns to a cast is genuinely broken: list the unit, do not ship it
    _bad = re.search(r'(?m)^\s*\(\s*[\w_ ]+\s*\*?\s*\)\s*[^=;\n]*=[^=][^;\n]*;', rest)
    if _bad:
        return None, None, None, ('assignment to a cast (a frame rewrite went too far): %s'
                                  % _bad.group(0).strip()[:160])
    # pass 35: the frame pass re-declares the name it just emptied, so a unit can carry
    # `const unsigned char *sp0 = pnx_sp0 + (0);` with nothing reading it - 1,269 installed units are blocked
    # from native on that one dead line (build/sp0_census_34.py; 0 of them use it, 93 name sp0 as a real
    # parameter and are left to a different rule). Deleting an unused local is behaviour-preserving BY
    # CONSTRUCTION, and it is checked again here: after the line is removed, if ANY bare sp0 reference still
    # exists the line goes back and the unit is refused exactly as before. It can only fire on text that has no
    # reader. This runs after the check below, which already refuses a unit that uses sp0 outside declarations.
    _sp0_alias = re.compile(r'^[ \t]*const unsigned char \*sp0 = pnx_sp0 \+ \(0\);[ \t]*\n', re.M)
    _aliases = _sp0_alias.findall(rest)
    if _aliases:
        _trial = _sp0_alias.sub('', rest)
        # do NOT blank the declaration lines while looking for a reader: `const unsigned char *q = sp0 + (4);`
        # IS a reader of the alias, and a guard that strips it deletes the base and leaves q undeclared - the
        # controls predicate arm caught exactly that. pnx_sp0 is safe from this search because `_` is a word
        # character, so the lookbehind keeps our own buffer base from reading as the guest name.
        if not re.search(r'(?<![\w.])sp0\b', _trial):
            rest = _trial
            # a stray ';' left on its own line is the trace the rewrite left where the binding was; it is
            # only ours to remove once the frame it belonged to is gone
            rest = re.sub(r'\n([ \t]*;[ \t]*\n)(?:[ \t]*;[ \t]*\n)+', lambda m: '\n' + m.group(1), rest)
    # pnx_sp0 is our own buffer base and a `const unsigned char *sp1 = ...` is a frame pointer we
    # defined; anything ELSE still naming sp0/sp1 is a guest-frame use this pass did not model
    if re.search(r'\bsp0\b|\bsp1\b',
                 re.sub(r'^\s*const\s+unsigned\s+char\s*\*\s*\w+\s*=.*$', '', rest, flags=re.M)):
        return None, None, None, 'uses the guest frame after the bindings'

    # The class comes from oracle.jsonl (passed in), NOT from the leading token of a name:
    # names are guesses (NAME_FLAGS row 9 - CalcMove_10XiAtelBuffFv belongs to XiAtelBuff).
    cls_key = norm(cls)
    hit = layout.get(cls_key)
    if not hit:
        # The class is NAMED (the oracle says who owns this entry) but not TYPED. That is only a problem
        # when this unit uses the object: 98 of the 143 rows refused for this one clause bind no this and
        # read no member, so there is no struct to name and the refusal charged them to a layout none of
        # them touches (build/object_use_31.py). The binding decision above already calls this shape a
        # plain function of the class; the class check must not contradict it. Where the object IS in play
        # - a this pointer, or a load/store through a base with a displacement - the layout really is the
        # requirement and we still refuse, naming the class, which is what 37 of those rows do.
        if cls and (self_var or _READS_A_MEMBER.search(body or '')):
            # PASS 134: ask whether the OBJECT is indexed, not whether the unit does pointer arithmetic. A
            # member access through self (or through a local rise copied it into) needs types/classes.h to
            # define the struct; a `struct X *` naming a class nobody laid out is legal C with an incomplete
            # type, and the release gate compiles both widths, so nothing here is taken on trust.
            # PNX_OPAQUE_CLASS=0 puts the old refusal back WORD FOR WORD, because the census groups rows by the
            # station's exact reason sentence - a reworded refusal would look like a new class of failure.
            _uses134 = object_member_uses(body or '', self_var) if OPAQUE_CLASS_ON else None
            if _uses134 is None:
                return None, None, None, 'class %s not typed' % cls
            if _uses134:
                return None, None, None, ('class %s not typed (%d member access(es) through the object, '
                                          'e.g. %s %s)' % (cls, len(_uses134), _uses134[0][0], _uses134[0][1]))
            _note134 = ('names its class as a POINTER only: %s has no layout in types/classes.h and this unit '
                        'takes no member access through the object, so the render uses the incomplete type '
                        'rather than inventing offsets (the release gate compiled it at x64 and x86)' % cls)
            # the two local hazard lists here (hazards at 3913, hazards_frame at 3927) are each created inside
            # a branch, so the first cut of this hunk appending to `hazards` raised UnboundLocalError for
            # exactly the rows this rule is meant to release - the control caught it before anything shipped.
            # UNIT_HAZARDS is module level and always bound, and it is what the release writer reads.
            if (entry, cls, _note134) not in UNIT_HAZARDS:
                UNIT_HAZARDS.append((entry, cls, _note134))
        # Class-less and PURE (the caller checked: no field accesses it cannot express), so there
        # is no struct to name. Such a function is a plain computation, and it is exactly what a
        # caller's `cow_stdcall(g, COW_IMG(0x...), 0)` wants to reach: without these, no callee is
        # ever native and no call is ever rewritten. If it does bind a this, the object comes in as
        # an untyped pointer instead (below) - the layout is unknown, the pointer is not.
        cls_name = ''
    else:
        cls_name = hit[0]
    # An object whose class the disassembly never named is still a POINTER. What is unknown is the
    # field layout, not the type, so it comes in as `unsigned char *` and its fields become typed
    # byte accesses at the offsets the code used. That is a real 8-byte host pointer with no guest
    # model in it, and it is what unblocks the callees nobody ever tried.
    untyped_self = self_var if (cls_name == '' and self_var) else None

    types.update({self_var: ('unsigned char *' if untyped_self
                             else 'struct %s *' % layout_tag(cls_name))}
                 if self_var else {})
    for pn in param_names:
        if self_var and pn == self_var:
            continue          # the loop below would re-type the object as a plain integer and every
        types[pn] = 'uint32_t'   # pointer claim we just made would be undone by the parameter list
    for v, _off in stack_args_vars:
        types[v] = 'uint32_t'
    for v, _r in in_regs.items():
        types[v] = 'uint32_t'

    # --- object rebind (block entries). A case may re-point the object: `self = <int>`. The object
    # is a pointer here, so the assignment is the same guest->host conversion the shim does at entry.
    if block_entries and self_var:
        _self_ct = types.get(self_var, 'unsigned char *')
        _int_lit = re.compile(r'(?:0x[0-9a-fA-F]+|\d+)[uU]?$')
        _loader = re.compile(r'xi_(?:ld8|ld16|ld32|ld64|ldf32|ldf64)\s*\(.*\)$')

        def _rebind(m):
            rhs = m.group(1).strip()
            if rhs.startswith('='):
                # belt and braces: a `==` that survived the pattern is not an assignment, and refusing the
                # unit for it is how 18 rows were lost (PASS 127)
                return m.group(0)
            if (rhs in types and types[rhs] == 'uint32_t') or _int_lit.match(rhs) \
                    or _loader.match(rhs):
                return '%s = XI_CAST(%s, %s);' % (self_var, _self_ct, rhs)
            # PASS 60: the three shapes above are leaves. An EXPRESSION built only out of things the
            # model already types as uint32_t is just as much a 32-bit guest value, and XI_CAST wants
            # exactly that - so ask the prover instead of refusing on the shape. It is module level so
            # the control can put the same question to the shipping function.
            if rebind_int_expr(rhs, types):
                hazards_frame.append('re-points self from %s, an expression whose every leaf the model '
                                     'types as uint32_t (a 32-bit guest value, which is what XI_CAST '
                                     'takes)' % rhs[:48])
                return '%s = XI_CAST(%s, %s);' % (self_var, _self_ct, rhs)
            _rebind.bad = rhs
            return m.group(0)

        _rebind.bad = None
        # `=(?!=)`: the lookbehind kept `x->self =` out but not `self == 0x34u`, so a COMPARISON in a case was
        # read as an assignment to the object, its "right-hand side" ran to the next semicolon, and the unit was
        # refused for a value that was never assigned (PASS 127). The cast that first version also
        # added is GONE: the shape arm caught it claiming work the shipped text does not contain, and
        # every row compiles at both widths without it - a claim nobody can read in the file is not a
        # claim.
        rest = re.sub(r'(?<![\w>.])%s\s*=(?!=)\s*([^;]+);' % re.escape(self_var), _rebind, rest)
        if _rebind.bad is not None:
            return None, None, None, ('a block-entry case re-points self from something we cannot '
                                      'prove is an address value: %s' % _rebind.bad[:60])
        hazards_frame.append('a block-entry case re-points self; converted with XI_CAST(%s)'
                             % _self_ct)


    LDST = {'rd8': 'ld8', 'rd16': 'ld16', 'rd32': 'ld32', 'rd64': 'ld64',
            'rdf32': 'ldf32', 'rdf64': 'ldf64', 'rdf80': 'ld80',
            'wr8': 'st8', 'wr16': 'st16', 'wr32': 'st32', 'wr64': 'st64',
            'wrf32': 'stf32', 'wrf64': 'stf64', 'wrf80': 'st80'}
    # the C type an access of a given width means, so a pointer parameter can be read through
    # the right type instead of always as a uint32_t
    OPC = {'rd8': 'uint8_t', 'rd16': 'uint16_t', 'rd32': 'uint32_t', 'rd64': 'uint64_t',
           'rdf32': 'float', 'rdf64': 'double', 'wr8': 'uint8_t', 'wr16': 'uint16_t',
           'wr32': 'uint32_t', 'wr64': 'uint64_t', 'wrf32': 'float', 'wrf64': 'double'}

    def deref(expr, want_write=False, op='rd32'):
        """Rewrite one guest access expression. Returns (text, why)."""
        expr = expr.strip()

        def disp_off(sign, h, d):
            if h is None and d is None:
                return 0
            v = int(h, 16) if h is not None else int(d)
            if sign == '-':
                return -v
            return v

        # an untyped object used AS a value (passed on, compared): it is already a pointer, so the
        # only honest translation is the variable itself
        if untyped_self and re.fullmatch(r'(?:&)?%s' % re.escape(untyped_self), expr):
            return untyped_self, ''
        m = re.fullmatch(r'(?:&)?self\s*(?:([-+])\s*%s)?' % OFF, expr)
        if m and not cls_name:
            m = None                      # there is no layout to look up; the branches below decide
        if m:
            off = disp_off(m.group(1), m.group(2), m.group(3))
            if off < 0:
                # PASS 161: the pointer-parameter branch below already answers this question (:5176
                # - its own comment says "The old code refused here") and this branch simply never
                # got the same treatment. `self - 0x34u` is a load whose address is below the
                # object; the class layout cannot speak for memory under offset 0, so the honest
                # form is the address arithmetic on the typed pointer, with the claim named in a
                # hazard and the judge deciding it. A leading `&` is the SUBOBJECT-address case,
                # where the value is the address itself and a deref would read it instead of naming
                # it - that keeps refusing. Type comes from the access width, never wider.
                if m.group(0).lstrip().startswith('&'):
                    return None, 'negative offset on self (address form)'
                _t161 = OPC.get(op, 'uint32_t')
                hazards_frame.append(
                    'accesses %d bytes BELOW the typed object %s (a negative offset on self): the '
                    'site may be a field of an enclosing structure or out of bounds, and the judge '
                    'decides' % (-off, self_var))
                return '*(%s *)((char *)(%s) - %du)' % (_t161, self_var, -off), ''
            key = norm(cls_name)
            mm = layout.get(key)[1].get('0x%x' % off)
            if not mm:
                return None, 'offset 0x%x not typed on %s' % (off, cls_name)
            if mm.get('kind') == 'subobject':
                # the guest used the ADDRESS of an embedded member (it passed it on, stored it, or made
                # it another call's `this`), so the C is the address of the field - not its value. Its
                # extent is unknown and listed in types/UNKNOWN.csv; nothing here pretends otherwise.
                member_types['&%s->%s' % (self_var, mm['name'])] = 'uint8_t *'
                return '&%s->%s' % (self_var, mm['name']), ''
            member_types['%s->%s' % (self_var, mm['name'])] = mm['c_type']
            return '%s->%s' % (self_var, mm['name']), ''
        # a parameter the body treats as an address: read and write through it with the C type the
        # access width means. `(char *)` first so the displacement is in bytes, exactly as the
        # guest addressed it.
        m = re.fullmatch(r'(\w+)(?:\s*([-+])\s*(.+))?', expr)
        if m and m.group(1) in ptr_params:
            off = const_int(m.group(3) or '0')
            if off is None:
                return None, 'pointer parameter offset is not a constant: %s' % expr[:44]
            t = OPC.get(op, 'uint32_t')
            if off < 0:
                # The old code refused here. The arithmetic is valid C - the cast to char * already made
                # the displacement BYTES, and subtracting below the base is what the guest did - so what a
                # negative offset really claims is that the unit reads BELOW the object this parameter
                # points at. That may be a field of an enclosing structure or may be out of bounds, and the
                # judge is the thing that decides; recording it is what this tree does with a claim it
                # cannot prove. Emitted as a subtraction of the positive magnitude, never as `+ -8u`, so the
                # text says what it means and no unsigned wrap can hide in it.
                hazards_frame.append('reads %d bytes BELOW the pointer parameter %s (a negative offset on '
                                     'a typed parameter): the site may be a field of an enclosing structure '
                                     'or out of bounds, and the judge decides' % (-off, m.group(1)))
                return '*(%s *)((char *)(%s) - %du)' % (t, m.group(1), -off), ''
            return '*(%s *)((char *)(%s) + %du)' % (t, m.group(1), off), ''
        m = re.fullmatch(r'(\w+)\s*([-+])\s*%s' % OFF, expr)
        if m and m.group(1) in types and types[m.group(1)].startswith('struct '):
            tgt = types[m.group(1)].split()[1][:-1]
            off = disp_off(m.group(2), m.group(3), m.group(4))
            fld = layout.get(norm(tgt), (None, {}))[1].get('0x%x' % off)
            if not fld:
                return None, 'offset 0x%x not typed on %s (via %s)' % (off, tgt, m.group(1))
            member_types['%s->%s' % (m.group(1), fld['name'])] = fld['c_type']
            return '%s->%s' % (m.group(1), fld['name']), ''
        m = re.fullmatch(r'COW_IMG\(\s*(0x[0-9a-fA-F]+u?|COW_ADDR_LIFT_\w+|[A-Za-z_]\w*)\s*\)',
                         expr)
        if m:
            # PASS 207: touch an image global at the WIDTH the guest used. `op` is already in scope (the
            # callers pass it) and the negative-offset-on-self branch above takes its type from it -
            # 'Type comes from the access width, never wider'. This branch never got that treatment, so
            # 1,062 installed units read 4 bytes where the machine read 1 or 2 and 488 wrote 4 bytes
            # where the guest wrote 1. Fail closed: only the four integer spellings narrow.
            if (os.environ.get('PNX_NARROWGLOBAL207', '1').strip().lower()
                    not in ('0', 'off', 'no', 'false') and op in NARROW_GLOBAL_OPS207):
                t = NARROW_GLOBAL_OPS207[op]
            elif (os.environ.get('PNX_FLOATGLOBAL211', '1').strip().lower()
                    not in ('0', 'off', 'no', 'false') and op in FLOAT_GLOBAL_OPS211):
                # PASS 211: the guest moved a FLOAT or a DOUBLE through this address, so C has to too. An
                # integer XI_GLOBAL here reinterprets the bit pattern on a read and, on a store, writes C's
                # conversion of the value - which is why these rows are filed `memory`, not `eax`.
                t = FLOAT_GLOBAL_OPS211[op]
            else:
                t = 'uint32_t'
            arg = m.group(1)
            if arg.startswith('COW_ADDR_LIFT_'):
                lit = lift_addr(arg)
                if lit:
                    return 'XI_GLOBAL(%s, %s)' % (t, lit), 'image global %s' % arg
            return ('XI_GLOBAL(%s, %s)' % (t, arg),
                    'image global %s %s as %s (guest width)'
                    % (arg, 'written' if want_write else 'read', t))
        if re.fullmatch(r'\w+', expr) and expr in types and types[expr].startswith('struct '):
            return '%s->field_0x0' % expr, ''
        # LAST RESORT, and it is a real one: the body put this expression in the address position
        # of a load or a store, so in the guest it WAS an address. Converting it here is the single
        # sanctioned boundary (xi_native.h), and it is a pointer-width hazard by construction, so it
        # is logged rather than trusted. A wrong guess still has to survive the judge.
        base, sign, disp_txt = split_base_off(expr)
        if base:
            disp = const_int(disp_txt) if disp_txt else 0
            if disp is not None and base not in ('0',):
                off = disp if sign != '-' else -disp
                tag = LDST.get(op, 'ld32')
                hazards.append('treats %s as an address (the guest kept a pointer in an int); '
                               'the boundary macro at that point, %s at offset %+d'
                               % (base[:40], tag, off))
                return 'PTR:%s + (%d)' % (_xiptr('unsigned char *', base), off), ''
        # the displacement is a VALUE, not a number: `COW_IMG(0x1034f4a0u) + eax * 8u` is an array
        # indexed by a register, `eax + edi` is base plus index. The guest had this expression in
        # the address position of a load or a store, which is the evidence; type the whole thing as
        # the address and let the one boundary macro convert it. Logged, never trusted.
        if _is_address_arith(expr):
            # PASS 121: record WHICH admission carried the expression, so a reviewer can see the claim the
            # unit is making without re-deriving it from the regex - and so the control can check that the
            # hazard and the emitted text agree in both directions.
            _cl121 = []
            if '?' in expr or ':' in expr:
                _cl121.append('the index is a ternary our own shift model rendered')
            _ours121 = sorted({n for n in xi_pure_helper_calls()
                               if re.search(r'(?<![\w.])%s\s*\(' % re.escape(n), expr)})
            if _ours121:
                _cl121.append('every call in it is one of ours (%s)' % ', '.join(_ours121[:4]))
            hazards.append('treats %s as an address (the displacement is a value, not a constant)%s; '
                           'converted at the single boundary in xi_native.h'
                           % (expr[:60], ('; ' + '; '.join(_cl121)) if _cl121 else ''))
            return 'PTR:%s' % _xiptr('unsigned char *', expr), ''
        return None, 'address expression we cannot type: %s' % expr[:220]

    if X87_USE.search(rest):
        return None, None, None, 'x87 helper (needs docs/FLOAT_RULE.md model)'
    hazards = []
    problems = []
    member_types = {}                    # 'self->field' -> c_type, so writes cast correctly
    out = rest

    # writes first: wr*(dst, val) -> dst = val
    def wr_sub(op, dst, val):
        nd, why = deref(dst, want_write=True, op=op)
        if nd is None:
            problems.append(why)
            return None
        if why:
            hazards.append(why)
        width = OPW[op]
        if F80_STORE_CROSSES and width == 10:
            # PASS 123: an 80-bit write crosses to xi_st80, the store half of the same transcription that made
            # the load legal in pass 118 (src/native/include/xi_native.h, from the vendor's
            # runtime/guest.h:354-383). Only the address form takes it; anything else still refuses, naming
            # the destination, because a ten-byte write to a typed member is a compile-clean lie.
            _s123 = f80_store_cross(width, nd, val)
            if _s123 is None:
                problems.append('an 80-bit store to %s, which is not the address form xi_st80 needs'
                                % nd[:70])
                return None
            return _s123
        cast = {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[width]
        if (os.environ.get('PNX_FLOATSTORE212', '1').strip().lower()
                not in ('0', 'off', 'no', 'false') and op in FLOAT_STORE_VALUE_TYPES212):
            # the table above is keyed by byte WIDTH and is integer-only, so a wrf32 (width 4) arrived here as
            # 'uint32_t' - and the PTR: branch below returns before the float-shape branch can apply. The
            # storer's own parameter type is the claim that matters.
            cast = FLOAT_STORE_VALUE_TYPES212[op]
        dest_t = member_types.get(nd)
        if nd.startswith('PTR:'):
            return 'xi_%s(%s, (%s)(%s))' % (LDST.get(op, 'st32'), nd[4:], cast, val)
        if op in FLOAT_WRITE_OPS:
            # a float store is an assignment to a float field, not a 4-byte integer store.
            # docs/FLOAT_RULE.md governs whether the value may differ; here we only make the
            # shape right and record that a float crossed a store.
            hazards.append('float store to %s (docs/FLOAT_RULE.md)' % nd)
            return '%s = %s;\n' % (nd, val) if not dest_t else '%s = (%s)(%s);\n' % (nd, dest_t, val)
        if nd.startswith('PTR:'):
            # the address came from the last-resort rule; a store through it is a storer call, not
            # an assignment (assigning to a cast is 'expression is not assignable')
            return 'xi_%s(%s, %s)\n' % (LDST.get(op, 'st32'), nd[4:], _cast_value(val, cast))
        if dest_t and dest_t.endswith('*'):
            # storing into a pointer field: go through uintptr_t so the compiler is happy and
            # record it - an integer becoming an address is the pointer-width hazard itself
            hazards.append('int-to-pointer store at %s' % nd)
            return '%s = (%s)(uintptr_t)(%s);\n' % (nd, dest_t, val)
        if re.match(r'^\w+->\w+$', nd) or (self_var and nd.startswith(self_var + '->')):
            src_t = member_types.get(val.strip()) if re.match(r'^\w+->\w+$', val.strip()) else None
            if src_t and src_t.endswith('*'):
                hazards.append('pointer-to-int store into %s' % nd)
                return '%s = (%s)(uintptr_t)(%s);\n' % (nd, cast, val)
        return '%s = %s;\n' % (nd, _cast_value(val, cast))

    def rd_sub(op, arg):
        nd, why = deref(arg, op=op)
        if nd is None:
            problems.append(why)
            return None
        if why:
            hazards.append(why)
        if nd.startswith('PTR:'):
            return 'xi_%s(%s)' % (LDST.get(op, 'ld32'), nd[4:])
        return '(%s)' % nd

    # Rewrite innermost-first, repeatedly. rise nests accesses (`rd32((uint32_t)(rd32((uint32_t)
    # (self + 0x10u)) + 4u))`), and an outer access only becomes a slot/field once its inner one
    # has been replaced, so a single pass over a flat regex - which is what this used to be - sees
    # the outer shape, cannot match it, and refuses the unit.
    for _round in range(8):
        acc = sorted(find_accesses(out), key=lambda a: a[2], reverse=True)
        if not acc:
            break
        changed = False
        for op, args, s, e in acc:
            inner = ' '.join(args)
            if any(re.search(r'\b%s\s*\(' % o, inner) for o in ACCESS_OPS):
                continue                      # not innermost yet; a later round takes it
            if op in WRITE_OPS and len(args) == 2:
                repl = wr_sub(op, strip_casts(args[0]), args[1])
            elif op in READ_OPS and len(args) == 1:
                repl = rd_sub(op, strip_casts(args[0]))
            else:
                continue
            if repl is None:
                continue
            out = out[:s] + repl + out[e:]
            changed = True
        if not changed:
            break

    # COW_AT(...) is a tick the INSTRUMENTED ORIGINAL makes so the judge can see which sites it
    # reached (it expands to a LABEL: `#define COW_AT(a) E_##a:`). Our unit is side B: compared, not
    # measured. Leaving it in produced a syntax error and a guest tell the board would rightly flag.
    # Note: it has to be removed from `out`, not `rest` - `rest` is the pre-rewrite text and editing
    # it there is a no-op that looks like a fix.
    if block_entries:
        # `#define COW_AT(a) E_##a:` - the macro is a LABEL plus the original's coverage tick. Our
        # unit is compared, not measured, so keep the label and drop the tick.
        out = re.sub(r'^\s*COW_AT\s*\(\s*([0-9a-fA-F]+)\s*\)\s*;?\s*$',
                     lambda m: 'E_%s:' % m.group(1), out, flags=re.M)
        # A label must be followed by a STATEMENT. clang accepts a label as the last thing in a block,
        # MSVC does not (`error C2143: missing ';' before '}'`), and the JUDGE compiles with MSVC - so
        # a unit the board counts as compiled x64/x86 clean can be filed nocompile there forever. When
        # the label this rule just made is the last thing before a closing brace, give it the empty
        # statement C requires. Only these labels, only that position: nothing else changes.
        out = re.sub(r'(?m)^([ \t]*E_[0-9a-f]+:)(?=[ \t]*\r?\n(?:[ \t]*\r?\n)*[ \t]*\})',
                     r'\1 ;', out)
    else:
        out = re.sub(r'^\s*COW_AT\s*\([^;\n]*\)\s*;?\s*$', '', out, flags=re.M)
    # Any COW_ADDR_LIFT_<hex> that survived anywhere in the body becomes its literal (the suffix is
    # the address - proven over all 48,900 defines of the vendor's table). A native unit that names
    # that header is a native unit that cannot compile on its own.
    _addr_left = collections.Counter(re.findall(r'\bCOW_ADDR_LIFT_([0-9a-fA-F]{1,8})\b', out))
    if _addr_left:
        out = re.sub(r'\bCOW_ADDR_LIFT_([0-9a-fA-F]{1,8})\b',
                     lambda m: '0x%su' % m.group(1).lower(), out)
        hazards.append('inlined %d generated address name(s) as literals (%s); a native unit may '
                       'not depend on lifted_addresses.h'
                       % (sum(_addr_left.values()), list(_addr_left)[:4]))
    # the adapter is the vendor's block and we keep it - but a generated NAME in it is not sacred:
    # COW_ADDR_LIFT_<hex> means exactly 0x<hex> (proven over all 48,900 defines of the table), and
    # MSVC compiles the shim without our extended header in front of its include path, so a name
    # left there is a C2065 that condemns the whole chunk. Same value, spelled so any compiler sees
    # it; the COW_AT ticks are the original's instrumentation and are not needed in our shim either.
    _n_left = collections.Counter(re.findall(r'\bCOW_ADDR_LIFT_([0-9a-fA-F]{1,8})\b', adapter))
    if _n_left:
        adapter = re.sub(r'\bCOW_ADDR_LIFT_([0-9a-fA-F]{1,8})\b',
                         lambda m: '0x%su' % m.group(1).lower(), adapter)
        hazards.append('inlined %d generated address name(s) in the shim adapter (the value is the '
                       'suffix, by the table convention)' % sum(_n_left.values()))
    adapter = re.sub(r'^\s*COW_AT\s*\([^;\n]*\)\s*;?\s*$', '', adapter, flags=re.M)
    # the Ghidra lifts talk in their own integer typedefs; a native unit speaks stdint
    for _guest, _std in GUEST_typedefS:
        out = re.sub(r'\b%s\b' % _guest, _std, out)
    if re.search(r'\bCow[A-Z]\w*\b', out):
        problems.append('guest typedef left: %s' % sorted(set(re.findall(r'\bCow[A-Z]\w*\b', out)))[:3])

    # A field we typed as a pointer, used here as a VALUE (arithmetic, comparison, argument).
    # The type claim comes from other units that dereference it; this unit needs an explicit
    # crossing, so cast through uintptr_t and record it - that is what types/HAZARDS.csv is for.
    for text, ct in sorted(member_types.items()):
        if not ct.endswith('*'):
            continue
        pat = re.compile(r'(?<![\w>.])' + re.escape(text) + r'(?!\s*(?:=|\[-|\+\s*0x|-\s*0x))')
        new, n = pat.subn('(uint32_t)(uintptr_t)%s' % text, out)
        if n:
            out = new
            hazards.append('pointer field %s used as a value (%d site(s))' % (text, n))

    # a local that holds a pointer must not stay uint32_t on a 64-bit build: make it uintptr_t
    # (still a truncation we logged as a hazard, but one the compiler can check)
    def fix_decl(m):
        name, init = m.group(1), m.group(2).strip()
        mt = member_types.get(init)
        if mt and mt.endswith('*'):
            return 'uintptr_t %s = (uintptr_t)%s;' % (name, init)
        return m.group(0)

    out = re.sub(r'\buint32_t\s+(\w+)\s*=\s*([^;]+);', fix_decl, out)

    # Zero-argument calls to a callee we have ALREADY made native become real calls. Narrow on
    # purpose (docs/CALL_REWRITING.md): only helpers whose whole argument list is empty and whose
    # callee signature needs nothing we cannot supply. Anything else is refused with the callee
    # named, so the queue shrinks as the tree gets native.
    def call0_sub(m):
        helper, tgt = m.group(1), int(m.group(2), 16)
        ent = callee_record_243(registry, tgt)
        if not ent:
            problems.append('callee 0x%x not native yet (%s)' % (tgt, helper))
            return m.group(0)
        pure = (ent.get('n_plain', 1) == 0 and ent.get('n_stack', 1) == 0
                and ent.get('n_in', 1) == 0 and ent.get('n_outs', 1) == 0)
        if helper in ('cow_thiscall', 'cow_thiscall_cdecl'):
            if not pure or not ent.get('self'):
                problems.append('callee 0x%x signature not callable as thiscall' % tgt)
                return m.group(0)
            if 'in_ecx' not in in_regs:
                problems.append('thiscall to 0x%x with no ecx at the call site' % tgt)
                return m.group(0)
            callee_headers.add(ent['header'])
            hazards.append('real thiscall to 0x%x' % tgt)
            return '%s(in_ecx)' % ent['name']
        if not pure or ent.get('self'):
            problems.append('callee 0x%x signature not callable as %s' % (tgt, helper))
            return m.group(0)
        callee_headers.add(ent['header'])
        hazards.append('real call to 0x%x' % tgt)
        return '%s()' % ent['name']

    # --- real calls for the positional helpers (module docstring of find_call_sites explains the
    # safety rules). The callee's declared inputs must match the values the call site actually has.
    _callee_scratch = {}
    # scratch locals can now carry a type: a callee that writes `double *pnx_st` needs a double, and
    # handing it the address of a uint32_t is a type error at both arches. A plain string value keeps
    # the old uint32_t spelling byte-for-byte, so units already judged do not move.
    # `conv_args` is where a call is decided, and the two callers only know it returned None - so the
    # REASON died there and the census filed three different failures under one label. One slot, read
    # by the caller that asks.
    _conv_reason = []
    _ptr_arg_names = set(ptr_locals or []) | set(ptr_params or [])
    if self_var:
        _ptr_arg_names.add(self_var)
    # the frame pass declares its OWN pointer locals (`const unsigned char *arg1_addr = pnx_sp0 +
    # (8);`), and those are exactly the names that reach a callee as a register-tail argument.
    # Reading only ptr_locals/ptr_params missed them and passed a pointer into a uint32_t.
    for _nm, _ct in (types or {}).items():
        if isinstance(_ct, str) and _ct.rstrip().endswith('*'):
            _ptr_arg_names.add(_nm)
    # and every name the BODY declared with a star. `const unsigned char *arg1_addr = pnx_sp0 + (8);`
    # is the frame pass naming an argument word, and it is in neither ptr_locals nor types - which
    # is how Mdl_GetEntryTable(arg1_addr, 0u) passed a pointer into a parameter declared uint32_t.
    # the type may be SEVERAL words: `const unsigned char *arg1_addr = ...` is one declaration and
    # a pattern that reads only the first identifier before the star misses every typedef like it.
    for _m in re.finditer(r'(?m)^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
                          r'[A-Za-z_]\w*\s*(?:(?:const|volatile)\s+)*\*\s*([A-Za-z_]\w*)\s*=',
                          out):
        _ptr_arg_names.add(_m.group(1))

    def _machine_reg_input(reg):
        """PASS 57 A: a machine input parameter for a register the CALLER never owns.

        Returns a parameter name, or None when the caller cannot be trusted to have left the register
        alone - recording WHICH test said so on the function's own `why` attribute, because the hook
        is a closure here while fill_reg_tail is module level and the refusal has to quote it. The two
        ownership tests are the same ones fill_reg_tail's own source uses, so a caller that declares
        or assigns the register keeps supplying its own value. An input the caller ALREADY takes for
        that register is the answer rather than a collision: the first version treated it as a
        collision and refused rows for want of the value it was already holding.
        """
        if not reg or not re.fullmatch(r'[A-Za-z_]\w*', reg):
            _machine_reg_input.why = 'the name is not a simple register'
            return None
        _plain = re.sub(r'/\*.*?\*/', ' ', out, flags=re.S)
        _plain = re.sub(r'//[^\n]*', ' ', _plain)
        if reg in body_declared_names(_plain) \
                or re.search(r'(?<![\w.])%s\s*=' % re.escape(reg), _plain):
            _machine_reg_input.why = 'the caller declares or assigns ' + reg
            return None                       # the caller owns it; its value is the authority
        taken = (set(in_regs) | {self_var} | set(param_names) | set(types)
                 | {v for v, _o in stack_args_vars}
                 | {n for n, _c, _w in frame_args.values()}
                 | set(out_regs))
        for _nm, _rg in sorted(in_regs.items()):
            if _rg == reg and re.fullmatch(r'(?:in|machine)_[A-Za-z_]\w*', _nm):
                _machine_reg_input.why = 'the caller already takes ' + _nm + ' for it'
                return _nm
        for cand in ('in_' + reg, 'machine_' + reg):
            if cand in taken:
                continue
            _machine_reg_input.why = 'registered ' + cand + ' on the caller'
            in_regs[cand] = reg               # the parameter loop and the shim already do the
            return cand                       # work for a name registered this way
        _machine_reg_input.why = ('the names in_' + reg + ' and machine_' + reg
                                  + ' are both taken on this caller')
        return None

    def conv_args(ent, supplied, tgt, helper, regvals=None, selector_present=False,
                  reg_fallback=None, pushed=None, tail_outs=None, tail_frame=False):
        """Convert supplied arguments to the types the callee actually declares."""
        _at = ent.get('arg_types') or []
        _ht = callee_param_types(ent.get('header'), ent.get('name')) or []
        # A block-entry unit declares `uint32_t pnx_entry` as its FIRST parameter and the guest call
        # carries no such thing: the registry counts this callees declared inputs as
        # (self?) + n_plain + n_stack and no counter includes the selector, so position 0 held the
        # callers first real argument - which was being handed to the switch that decides which block
        # the callee enters, while every later value sat one parameter left of its own. Give the
        # selector the value the other three call paths give it (0u matches none of the cases, so the
        # callee runs its normal entry) and do it HERE, before the positional loop below reads
        # `_at[_i]` / `_ht[_i]`, or each value is converted against the wrong declared type.
        _prm = callee_params(ent.get('header'), ent.get('name'))
        _aligned = False
        if supplied and ent.get('block_entries') and _prm and _prm[0] == 'pnx_entry' \
                and not selector_present:
            supplied = ['0u'] + list(supplied)
            _aligned = True
            hazards.append('callee 0x%x is a block-entry unit: gave its pnx_entry selector 0u and '
                           'shifted the call sites values onto the parameters they belong to (the '
                           'registry declares its inputs without the selector, so the value at '
                           'position 0 was the callers first argument, not an entry choice)' % tgt)
        # PASS 169: the names this unit declares as ARRAYS. Kept as their own set rather than folded into
        # `_ptr_arg_names`, because the test below is on the whole argument: `local_58` is the buffer (a
        # pointer), `args[0]` is one element of it (a value), and a substring match on the name cannot tell
        # those apart - the first draft of this pass used the broad set and moved the installed unit
        # 0x10136e60 for exactly that reason (build/drift169.py).
        _arr169 = set(array_declared_names(out))
        # PASS 210: the widths the callee's own vendor adapter reads each parameter at. A call by name
        # enters our C body and never runs that adapter, so a parameter the adapter takes from an 8- or
        # 16-bit read of a stack word would otherwise arrive 32 bits wide and the callee's body would
        # compute on bits the machine never gave it. Positional, because the adapter's own call is what
        # binds a parameter to a shape - and if that list does not line up with the values we are about
        # to pass, nothing is wrapped. PNX_NARROWWORD209=0 restores today's expressions exactly.
        _forms209 = None
        if os.environ.get('PNX_NARROWWORD209', '1').strip().lower() \
                not in ('0', 'off', 'no', 'false'):
            try:
                _forms209 = callee_param_word_forms('%08x' % tgt)
            except Exception:                        # noqa: BLE001
                _forms209 = None
            if _forms209 and len(_forms209) != len(supplied):
                if os.environ.get('PNX_NARROWWORD209_DEBUG', '').strip():
                    print('narrow209 decline 0x%08x: the adapter names %d parameter word(s), '
                          'this site supplies %d value(s)' % (tgt, len(_forms209), len(supplied)),
                          flush=True)
                _forms209 = None

        def _narrow209(v, idx, ty):
            if not _forms209 or idx >= len(_forms209):
                return v
            f209 = _forms209[idx]
            if not f209 or (ty and ty.rstrip().endswith('*')):
                return v                            # the crossing rules own a pointer parameter
            if '& 0x' in v or any(k in v for k in ('(int8_t)', '(int16_t)', '(uint8_t)', '(uint16_t)')):
                return v                            # already width-shaped; do not stack casts
            w209 = narrow_word_wrap(v, f209)
            if w209 != v:
                hazards.append('gives the callee 0x%x parameter %d the %s-bit word its own vendor '
                               'adapter reads at [esp+..]: a call by name skips that adapter, so the '
                               'body would otherwise see the full 32 bits'
                               % (tgt, idx, f209[2:]))
            return w209

        _out = []
        for _i, _a in enumerate(supplied):
            _t = _at[_i] if _i < len(_at) else None
            if _i >= len(_at) and _i < len(_ht):
                _t = _ht[_i]              # a tail argument: the header is the callee's word
            if not _t:
                # we do not know what the callee wants. If the value is a pointer by OUR OWN type
                # claim, the safe native form is the integer one - a register value - and the
                # crossing is recorded; passing a bare pointer into an unknown parameter is what
                # produced 'incompatible pointer to integer conversion' at x64.
                if _is_ptr_expr(_a) or _a.strip() in _arr169 or (
                        _ptr_arg_names and re.search(
                            r'(?<![\w.])%s\b' % '|'.join(re.escape(x) for x in sorted(
                                _ptr_arg_names, key=len, reverse=True) if x), _a)):
                    _out.append('(uint32_t)(uintptr_t)(%s)' % _a)
                    hazards.append('passes the address %s to 0x%x as an integer (the callee '
                                   'declares nothing we can read for that position)'
                                   % (_a[:32], tgt))
                else:
                    _out.append(_narrow209(_a, _i, _t))
                continue
            _want_ptr = _t.rstrip().endswith('*')
            # TWO claims, answering two questions. `_is_ptr_expr` reads the TEXT (a load, a macro, a
            # name we typed as a pointer) and decides how to hand a POINTER to the callee; the type
            # set decides whether we may take an ADDRESS out of it. Using the broad notion for the
            # pointer-parameter branch turned XI_CAST into a bare `(char *)` cast of an integer and
            # broke 145 units, so the widening is confined to the branch that needs it.
            _got_ptr = _is_ptr_expr(_a)
            # PASS 169: an array name is a pointer value by C's rule, so the integer-parameter branch may
            # take it (exact name only - see _arr169 above).
            _by_type = _got_ptr or _a.strip() in _arr169 or bool(
                _ptr_arg_names and re.search(r'(?<![\w.])%s\b' % '|'.join(
                    re.escape(x) for x in sorted(_ptr_arg_names, key=len, reverse=True) if x), _a))
            if _want_ptr and not _got_ptr:
                _out.append('XI_CAST(%s, %s)' % (_t, _a))
                hazards.append('passes %s to 0x%x as %s (the callee proved it is an address)'
                               % (_a[:32], tgt, _t))
            elif _want_ptr and _got_ptr and (_t not in _a
                                             or _arg_is_integer(_a, _ptr_arg_names) is True):
                # from an integer to a pointer type the only width-safe route is uintptr_t, and the
                # VALUE must be parenthesised: `(unsigned char *)(uintptr_t)a * 4u` casts `a`, so
                # x64 computes pointer-times-integer and rejects it.
                # PASS 48: the guard used to be only `_t not in _a`, a SUBSTRING test. An argument like
                # `(int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) * 0x10` mentions `uint32_t *` in an
                # inner load, so the old test believed the value was already that type and passed it raw
                # into a `uint32_t *` parameter - which is x64's "incompatible integer to pointer
                # conversion passing 'int'" (0x10289ad0, 0x1027cc40, both listed in notes/PASS40_LISTED.csv
                # for exactly this). Now the case is decided by whether the expression's own host type can
                # be SHOWN to be an integer; anything unprovable keeps the old raw behaviour, so no gold
                # unit moves on a guess.
                if _t in _a:
                    hazards.append(
                        '0x%x: the callee declares parameter %d as %s and the call hands it an INTEGER '
                        'expression (%s). The wanted type string appears inside it only as a cast on an '
                        'inner load, so it is not the type of the value; crossed through uintptr_t, and '
                        'the judge decides the row' % (tgt, _i, _t, _a[:120]))
                _out.append('(%s)(uintptr_t)(%s)' % (_t, _a))
            elif _by_type and not _want_ptr:
                _out.append('(uint32_t)(uintptr_t)(%s)' % _a)
                hazards.append('passes the address %s to 0x%x as an integer register value'
                               % (_a[:32], tgt))
            else:
                _out.append(_narrow209(_a, _i, _t))
        # the callee may also declare the registers it reads and writes. The call helpers never
        # modelled register effects, so the CALLER answers: its own register locals for inputs, a
        # scratch local for outputs. Every claim is logged; the judge decides.
        params = callee_params(ent.get('header'), ent.get('name'))
        if params is not None and len(params) > len(_out):
            # the header declares more than the call site supplied: register inputs and outputs,
            # and (because those counters do not cover them) the x87 state the callee shares
            vals, notes = fill_reg_tail(params[len(_out):], out, _callee_scratch, regvals,
                                        (_ht or [None] * len(params))[len(_out):] if _ht else None,
                                        _ptr_arg_names, callee=ent, callee_entry='%08x' % tgt,
                                        strict_inputs=_aligned, reg_fallback=reg_fallback,
                                        pushed=pushed, tail_outs=tail_outs,
                                        tail_frame=tail_frame,
                                        frame=(frame_span, frame_used),
                                        frame_args=frame_args, entry=entry,
                                        # the control word this unit may hand over: the SAME flag that
                                        # decides whether pnx_fcw is in its signature, not a guess about
                                        # what the body happens to mention. PASS 229 passes that fact
                                        # again under its own name: the x87 VIEW is declared by exactly
                                        # this flag, so the sharing arm can only fire when the
                                        # parameters exist in this unit's signature.
                                        caller_fcw=bool(x87_state),
                                        caller_x87=(X87_VIEW_PARAMS229 if x87_state else None))
            if vals is None:
                # the names ARE the diagnostic. [:70] cut the sentence off before the part that says
                # which parameter could not be named, so a census grouping on the clause saw 31 rows with
                # "no named parameter" for a class where the parameter is right there in the callee header
                # (it cost the pass-19 control its attribution and a pass-21 probe its whole class).
                _conv_reason.append('the callee declares %s and %s'
                                    % (', '.join(params[len(_out):])[:1600],
                                       (notes if isinstance(notes, str)
                                        else 'its tail cannot be named')))
                return None
            _out.extend(vals)
            for t in notes:
                hazards.append('0x%x: %s' % (tgt, t))
        elif int(ent.get('n_in', 0) or 0) or int(ent.get('n_outs', 0) or 0):
            # No tail left: the pool logic filled EVERY declared position, including the register
            # slots, and the old code threw the call away here because the callee says it has register
            # effects. 142 of the 192 units in this class would fill cleanly (build/price_reg_tail.py),
            # so this was a bail-out, not a missing capability. Handle the covered positions by what
            # the callee's own declared names say - in_/machine_/out_/pnx_entry are this generator's
            # spellings, so the names are the evidence. With no declared list there is nothing to
            # match the register counters against, and iterating None killed a whole regeneration
            # cycle; the pre-rule code refused here, so refuse, with the reason the caller can print.
            if params is None:
                _conv_reason.append(
                    'the registry declares register effects for it but no parameter list, so the '
                    'declared positions cannot be named')
                return None
            for _i, _pn in enumerate(params):
                if _i >= len(_out):
                    break
                if _pn == 'pnx_entry':
                    if _out[_i] != '0u':
                        _out[_i] = '0u'
                        hazards.append('0x%x: the callee is a block-entry unit and the call site '
                                       'covered its pnx_entry positionally; 0u matches none of its '
                                       'cases, so it runs its normal entry (the same answer both '
                                       'other call paths give)' % tgt)
                elif _pn.startswith('out_'):
                    _reg = _pn[4:]
                    if not re.fullmatch(r'[A-Za-z_]\w*', _reg):
                        _conv_reason.append('its register output %s is not a nameable slot' % _pn)
                        return None
                    if tail_outs and _reg in tail_outs:
                        # PASS 61: same forwarding on the path where the position was already covered
                        _out[_i] = 'out_%s' % _reg
                        hazards.append('0x%x: the tail call fills the register output %s of this unit '
                                       'through its own out_%s parameter' % (tgt, _reg, _reg))
                        continue
                    _nm = _callee_scratch.setdefault(_reg, 'pnx_callee_%s' % _reg)
                    _out[_i] = '&' + _nm
                    hazards.append('0x%x: the callee writes its register output %s, so the value the '
                                   'call site had in that position is replaced by the slot &%s'
                                   % (tgt, _reg, _nm))
                elif _pn.startswith('in_') or _pn.startswith('machine_'):
                    _reg = _pn.split('_', 1)[1]
                    if _reg in ('st', 'top', 'fcw'):
                        _conv_reason.append('it reads machine state we do not model here (%s)' % _pn)
                        return None
                    hazards.append('0x%x: keeps the value the call site supplied for the callee '
                                   'register input %s (the position covers it, so the guest had it '
                                   'there)' % (tgt, _reg))
        return _out

    def _inside_return(txt, s):
        """Is the span at `s` already the operand of a `return`?

        The lift writes `return cow_tailcall(g, ...)`, so a rule that emits its own `return` there
        produces `return return f(x);` - which is what cost two x64 errors. Find where the statement
        begins and look for a return in what remains; casts and parentheses between the return and the
        call do not matter, because they are all inside the same statement.
        """
        k = max(txt.rfind(';', 0, s), txt.rfind('{', 0, s), txt.rfind('}', 0, s),
                txt.rfind(':', 0, s))
        return re.search(r'\breturn\b', txt[k:s]) is not None

    def callN_sub(helper, tgt, tail, tail_semi=True, in_return=False):
        # `tail_semi` is only consulted by the cow_tailcall branch: it says whether the guest's
        # ';' follows the call, which is what makes a `return` we write here a legal statement.
        if isinstance(tgt, str):
            # PASS 82: a COMPUTED target. There is no registry entry to consult and no constant to name,
            # so this is the same compromise the file already makes for a non-native constant address just
            # below (raw_helper_plan, pass 34) and for an indirect bridge (bridge_sub, pass 80): call it
            # through a function pointer, and record what did not travel instead of inventing it.
            _pl82 = raw_helper_plan(helper, tail)
            if _pl82 is None:
                return None
            _exp82, _drop82 = _pl82
            _x82, _nc82 = [], 0
            for _a82 in _exp82:
                if forward_is_ptr(_a82, out) and '(uintptr_t)' not in _a82:
                    _x82.append('(uint32_t)(uintptr_t)(%s)' % _a82)
                    _nc82 += 1
                else:
                    _x82.append(_a82)
            _proto82 = ', '.join(['uint32_t'] * len(_x82)) or 'void'
            _show82 = ' '.join(tgt.split())[:80]
            hazards.append(
                'indirect %s to a COMPUTED target (%s) became a call through a function pointer, the form '
                'this file already uses for a non-native constant address and for an indirect bridge. The '
                'value is a real pointer in the 32-bit judge build; what the guest also put in the registers '
                'this helper fills - %s - does NOT travel through a C call and was dropped rather than '
                'invented, so the judge decides the row. %s'
                % (helper, _show82, ', '.join(_drop82)[:120],
                   ('%d argument(s) crossed to integers.' % _nc82) if _nc82
                   else 'no argument needed a crossing'))
            return '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)' % (
                _proto82, tgt, ', '.join(_x82))
        ent = callee_record_243(registry, tgt)
        if not ent:
            # PASS 184: if this address is a jmp thunk the guest never runs anything of its own there - it
            # forwards. Answer the call where it forwards to, which is code this generator has already made
            # native. thunk_target_184 says None unless the vendor ledger AND the real bytes both agree, and
            # the target must have a recorded signature, so an unproven shape falls through to Pass 34 below
            # and then to the refusal, exactly as it does today.
            _t184 = thunk_target_184(tgt)
            if _t184 is not None:
                _e184 = callee_record_243(registry, _t184)
                if _e184 is not None:
                    hazards.append('0x%x is a jmp thunk (the vendor ledger marks it thunk/status=thunk and the '
                                   'bytes at that address in generated/FFXiMain.unpacked.dll are E9 rel32) '
                                   'forwarding to 0x%08x, which this generator has already made native: the '
                                   'call is answered at the target because that is what the guest reaches'
                                   % (tgt, _t184))
                    tgt = _t184
                    ent = _e184
        if not ent:
            # Pass 34: the cdecl family already answers this with a raw-address call over the constant and a
            # hazard saying the register values do not travel (nativeize.py:3111/:3141). The register helpers
            # refused the whole unit for the same situation - 1,462 census rows whose ONLY blocker is one
            # non-native target. Same compromise, same evidence, so the refusal becomes a fallback and the
            # judge decides the row. raw_helper_plan returns None for any shape this was not written for, and
            # then the unit is refused exactly as it is today.
            _plan = raw_helper_plan(helper, tail)
            if _plan is not None:
                _explicit, _dropped = _plan
                _xargs, _ncross = [], 0
                for _a in _explicit:
                    if forward_is_ptr(_a, out) and '(uintptr_t)' not in _a:
                        _xargs.append('(uint32_t)(uintptr_t)(%s)' % _a)
                        _ncross += 1
                    else:
                        _xargs.append(_a)
                _proto = ', '.join(['uint32_t'] * len(_xargs)) or 'void'
                hazards.append(
                    '0x%x: %s to a fragment this generator has not made native became a RAW call (the form '
                    'the cdecl family already uses). The callee is original code at that address, so in the '
                    '32-bit judge build the value is a real pointer; what the guest also put in the registers '
                    'this helper fills - %s - does NOT travel through a C call and was dropped rather than '
                    'invented, which is why the judge and not this rule decides the row. %s'
                    % (tgt, helper, ', '.join(_dropped)[:120],
                       ('%d argument(s) crossed to integers.' % _ncross) if _ncross else
                       'no argument needed a crossing'))
                _rcall = '((uint32_t (*)(%s))(uintptr_t)0x%08xu)(%s)' % (
                    _proto, tgt, ', '.join(_xargs))
                if GCALL:
                    # GCALL PASS: the values the helper put in registers travel instead of being dropped
                    if helper in ('cow_thiscall', 'cow_thiscall_cdecl'):
                        _gr = {'ecx': _dropped[0]}
                    elif helper == 'cow_fastcall':
                        _gr = {'ecx': _dropped[0], 'edx': _dropped[1]}
                    elif helper == 'cow_call_regs':
                        _gr = {'eax': _dropped[0], 'ecx': _dropped[1], 'edx': _dropped[2]}
                    elif helper == 'cow_tailcall':
                        _gr = {'eax': _explicit[0], 'ecx': _explicit[1], 'edx': _explicit[2]}
                    else:
                        _gr = {}
                    _is_t = helper == 'cow_tailcall'
                    _rcall = gcall_text('0x%08xu' % tgt, [] if _is_t else _explicit, _gr, tail=_is_t,
                                        at_esp=('pnx_esp' if sp0_as_value_on() else None))
                    hazards.append('0x%x: %s to a non-native address goes through pnx_gcall (the door side A '
                                   'uses: cow_bridge_indirect -> rt_call_indirect), register values %s travel'
                                   '%s' % (tgt, helper, ', '.join(sorted(_gr)) or 'none',
                                           ', run on this unit\'s own entry frame (tail jump)' if _is_t else ''))
                if helper == 'cow_tailcall':
                    # a jmp, not a call: the callee ran on the caller's return address and returned for
                    # us, so the native form is a return - and only where a return is legal C. The two
                    # tests are the ones the installed path makes (nativeize.py:3413, :3494).
                    if not tail_semi:
                        problems.append('a tail call to 0x%x is not a statement of its own (the return '
                                        'would land inside an expression)' % tgt)
                        return None
                    if in_return:
                        # same type rule as the runtime path: the return is the lift's, so the call
                        # being returned must be void when the unit returns nothing
                        _rin = _rcall
                        if ret_kind == 'void':
                            _rin = '((void (*)(%s))(uintptr_t)0x%08xu)(%s)' % (
                                _proto, tgt, ', '.join(_xargs))
                            if GCALL:
                                _rin = '((void)%s)' % _rcall
                        hazards.append('0x%x: tail call to an address this generator has not made '
                                       'native, already the operand of the unit\'s own return, so the '
                                       'native form is just the raw call%s'
                                       % (tgt, ' (declared void, because this unit returns nothing)'
                                          if ret_kind == 'void' else ''))
                        return _rin
                    if ret_kind == 'void':
                        hazards.append('0x%x: tail call to a non-native address in a unit that returns '
                                       'nothing: the native form is the raw call followed by a bare '
                                       'return' % tgt)
                        return '%s; return' % _rcall
                    hazards.append('0x%x: tail call to a non-native address; the callee produced the '
                                   'value this unit returns, so the native form returns it. The three '
                                   'register values travel as C parameters and the address has no '
                                   'recorded signature, so the judge and not this rule decides the row'
                                   % tgt)
                    return 'return %s' % _rcall
                return _rcall
            problems.append('callee 0x%x not native yet (%s)' % (tgt, helper))
            return None
        vals = [v.strip() for v in tail]
        # Which helper hands out what is read off the vendor header (layout/cow_call.h), and the
        # two register-passing helpers do not have the positional shape the else branch assumes:
        #   cow_fastcall  (g, T, ecx, edx, N, a...) the first two arguments travel in registers
        #   cow_call_regs (g, T, eax, ecx, edx, who_pops, N, a...) every register the callee reads
        # `supplied` stays None for those two: the CALLEE declares which of the named values it
        # took as parameters, and that is decided below from its own recorded signature.
        regvals = {}
        if helper in ('cow_thiscall', 'cow_thiscall_cdecl'):
            if not vals:
                problems.append('thiscall to 0x%x with no object value' % tgt)
                return None
            self_expr, count_txt, explicit = vals[0], vals[1] if len(vals) > 1 else '0u', vals[2:]
            supplied = [self_expr] + explicit
            # the helper puts the object in ecx, so a callee that declares ecx as a register INPUT
            # must be given THIS value, not the caller's unrelated local named ecx
            regvals = {'ecx': self_expr}
        elif helper == 'cow_fastcall':
            if len(vals) < 3:
                problems.append('fastcall to 0x%x does not name ecx, edx and an argument count'
                                % tgt)
                return None
            regvals = {'ecx': vals[0], 'edx': vals[1]}
            count_txt, explicit = vals[2], vals[3:]
            supplied = None
        elif helper == 'cow_call_regs':
            if len(vals) < 5:
                # eax, ecx, edx, who-pops and the count are mandatory; the VALUES may be none
                problems.append('cow_call_regs to 0x%x does not name eax, ecx, edx, who pops and a '
                                'count' % tgt)
                return None
            pops = re.sub(r'u$', '', vals[3].strip())
            if pops not in ('0', '1'):
                problems.append('cow_call_regs to 0x%x says someone else decides who pops (%s)'
                                % (tgt, vals[3]))
                return None
            regvals = {'eax': vals[0], 'ecx': vals[1], 'edx': vals[2]}
            count_txt, explicit = vals[4], vals[5:]
            supplied = None
            hazards.append('cow_call_regs to 0x%x: the guest put eax/ecx/edx in those registers '
                           'here and the %s popped the stack; the native call carries each value '
                           'only where the callee declares it, and who pops is now the C compiler'
                           % (tgt, 'caller' if pops == '1' else 'callee'))
        elif helper == 'cow_tailcall':
            # (g, target, eax, ecx, edx) - three register values and NO argument count, because a jmp
            # carries no pushed words: whatever the callee pops is its own business, and the values it
            # reads are the three the guest put in the registers before the jump.
            if len(vals) != 3:
                problems.append('cow_tailcall to 0x%x does not name exactly eax, ecx and edx '
                                '(%d value(s))' % (tgt, len(vals)))
                return None
            if not tail_semi:
                # we emit `return ...` / `...; return`, which rely on the site being a statement
                problems.append('a tail call to 0x%x is not a statement of its own (the return would '
                                'land inside an expression)' % tgt)
                return None
            regvals = {'eax': vals[0], 'ecx': vals[1], 'edx': vals[2]}
            count_txt, explicit = '0u', []
            supplied = None
            hazards.append('cow_tailcall to 0x%x: the guest JMPed there and the callee ran on the '
                           'callers return address and returned for us (vendor layout/cow_rise.h sets '
                           'cow_away for exactly this); the native form is a return, and the three '
                           'register values travel only where the callee declares them' % tgt)
        else:
            if not vals:
                problems.append('%s to 0x%x with no argument count' % (helper, tgt))
                return None
            count_txt, explicit = vals[0], vals[1:]
            supplied = explicit
        n_cnt = const_int(re.sub(r'u$', '', count_txt.strip()))
        if n_cnt is not None and n_cnt != len(explicit):
            problems.append('callee 0x%x call site declares %d stack argument(s) but %d are '
                            'written' % (tgt, n_cnt, len(explicit)))
            return None
        declared = (1 if ent.get('self') else 0) + int(ent.get('n_plain', 0)) \
            + int(ent.get('n_stack', 0))
        if supplied is None:
            # A register-passing call. The callee's declaration decides: the object is ecx, and if
            # it declares MORE positional parameters than the stack carried, the missing ones came
            # in registers in the order ecx then edx (that is what __fastcall means on x86). Any
            # value still unclaimed is a register INPUT, and conv_args fills those from regvals.
            supplied = list(explicit)
            if ent.get('self'):
                if 'ecx' not in regvals:
                    problems.append('callee 0x%x is a method but the %s call names no ecx'
                                    % (tgt, helper))
                    return None
                supplied = [regvals['ecx']] + supplied
            need = declared - len(supplied)
            if need > 0:
                pool = [v for k, v in (('ecx', regvals.get('ecx')), ('edx', regvals.get('edx')))
                        if v is not None and not (ent.get('self') and k == 'ecx')]
                if need > len(pool):
                    # PASS 93: for a register-passing call (a tail call, a call_regs or a fastcall) this refusal
                # used to be the last word, but a jmp carries no
                    # push list at all - the words the callee reads are still in this unit's frame, and its
                    # own header declares the positions. So the row goes to the argument filler, which
                    # names each one from the callee's declaration or refuses with its own reason; the
                    # refusal stays wherever the header cannot even cover what the counter demands, and for
                    # every other helper nothing changes.
                    _hdr93 = (callee_params(ent.get('header'), ent.get('name'))
                              if helper in ('cow_tailcall', 'cow_call_regs', 'cow_fastcall')
                              else None)
                    if not (_hdr93 is not None and len(_hdr93) >= declared):
                        problems.append('callee 0x%x declares %d positional input(s), the %s call '
                                        'supplies %d' % (tgt, declared, helper, len(supplied)))
                        return None
                    hazards.append(
                        '0x%x: a tail call carries no push list and the registry counts %d input(s) for '
                        '%s against the %d value(s) the site names, so the %d deficit position(s) (%s) '
                        'are named from the callee\'s own header by the argument filler - which refuses '
                        'this call if it cannot name one of them' % (
                            tgt, declared, ent.get('name') or ('0x%08x' % tgt), len(supplied),
                            need, ', '.join(_hdr93[len(supplied):])[:150]))
                else:
                    supplied = pool[:need] + supplied
                    hazards.append('0x%x: %s passed %d argument(s) in registers; the native call '
                                   'passes them positionally because that is what the callee declares'
                                   % (tgt, helper, need))
        # Pass 32: the registry counters, the callees header and its adapter do not always count the same
        # list, and the callee is the authority on which of the call sites values are its arguments.
        declared, _ar_hazard, _selector_present, _drop_object = \
            header_arity_fix(helper, ent, supplied, declared, tgt)
        if _ar_hazard:
            hazards.append(_ar_hazard)
        if _drop_object:
            supplied = supplied[1:]
        # PASS 150: set only inside the branch below, so initialised here - a name first
        # read in a branch that did not run is an UnboundLocalError (pass 134).
        _ceil150 = None
        if declared != len(supplied):
            # pass 52: the OVER-supply direction. The callee's declaration says which of the call site's
            # values are its parameters, and vendor layout/cow_call.h says the helper's list is left to
            # right in C source order - so the leading `declared` values ARE the arguments and the tail is
            # words the guest pushed that this callee does not read. The under-supply direction stays
            # refused: there the site owes values, and inventing them is not this rule's to do.
            #
            # The number kept is the LARGER of the registry counter and the callee's own header parameter
            # list. Not a hedge: conv_args below fills positions from the header, so trimming below what
            # the header declares is undone there and the emitted call keeps its real arity - which the
            # control caught (the hazard said "declares 1" while every emitted call passed 4). Dropping
            # only what BOTH authorities agree the callee does not read is the honest statement.
            _hdr = callee_params(ent.get('header'), ent.get('name'))
            _hdr_n = None
            if _hdr is not None:
                _hdr_n = len([p for p in _hdr
                              if not (p.startswith('in_') or p.startswith('machine_')
                                      or p.startswith('out_') or p in ('pnx_entry', 'pnx_sp0_src'))])
            _keep_n = declared if _hdr_n is None else max(declared, _hdr_n)
            if _keep_n == len(supplied):
                # the header says every value the site carries IS a parameter: nothing is dropped, and the
                # disagreement was between two records of the callee, not between callee and call site. It
                # must not fall back into the refusal just because the registry counter is smaller.
                _odrop = []
                hazards.append(
                    '0x%x: the call site carries %d value(s) and the registry counts %d input(s) for %s, '
                    'but its own header declares %d parameter(s) - the header is the callee saying what '
                    'its arguments are, so all %d are passed and nothing was dropped'
                    % (tgt, len(supplied), declared, ent.get('name') or ('0x%08x' % tgt), _hdr_n,
                       len(supplied)))
            else:
                _osplit = oversupply_split(helper, _keep_n, supplied)
                # PASS 150: the cap guards a MIS-PARSED site, and pass 112 established
                # that the callee's OWN declaration answers that question better than a
                # number does. bridge_surplus_ceiling reads the highest pushed word the
                # callee could possibly read, from the parameter names this generator
                # itself writes (`arg_0xN` means pushed[N/4 - 1]); nothing above it can be
                # an argument of that callee, so a surplus above it is words the guest
                # pushed and this callee does not read - a reading of the callee, not a
                # licence to trim. Only where the cap refused, only in the over-supply
                # direction (an under-supplied site owes values, and pass 91's delegation
                # decides those untouched), only when the header speaks. `_keep_n` is reset
                # to the ceiling so the hazard below names the count actually passed.
                if (_osplit is None and _hdr is not None
                        and helper in OVERSUPPLY_HELPERS
                        and len(supplied) - _keep_n > OVERSUPPLY_MAX):
                    _c150, _why150 = bridge_surplus_ceiling(_hdr)
                    # PASS 152: the floor `_keep_n <= _c150` that pass 150 added is
                    # removed. It compared two different quantities: _keep_n counts
                    # PARAMETERS (the registry counter and the header's own plain
                    # parameters), while the ceiling counts the highest PUSHED WORD the
                    # callee could read. A callee may declare three parameters and read one
                    # pushed word, because the other two arrive in registers and conv_args
                    # names those from the call site - or refuses the call with its own
                    # reason. Pass 112, the rule this ceiling came from, never had the
                    # floor; requiring the word count to reach the parameter count was my
                    # caution, not the authority's. Measured (build/floor_152.py): 8 rows
                    # released, 0 rows lost across the 396-row live census, all 8 clean at
                    # x64 and x86. Fail-closed where it matters: no header, or a header the
                    # ceiling cannot read, still keeps the refusal this row already had.
                    if _c150 is not None and 0 <= _c150 < len(supplied):
                        _ceil150 = _c150
                        _keep_n = _c150
                        _osplit = (list(supplied[:_c150]), list(supplied[_c150:]))
                # PASS 91: the under-supply direction used to be refused HERE, on the theory that the
                # site owes values. Measured, it does not always: the callee's own header declares the
                # positions, and fill_reg_tail names them from the pushed words, the register slots, or -
                # for a parameter the callee writes before reading - a typed zero, and refuses with its
                # own precise reason when it cannot. So hand the row to that machinery instead of
                # pre-empting it, but only where the callee's declaration covers the positions the
                # counter demands, and only for the positional helper family this reading is about.
                _delegate91 = (_osplit is None and len(supplied) < _keep_n and _hdr is not None
                               and len(_hdr) >= _keep_n
                               # PASS 93: cow_tailcall is not in the positional family (a jmp has no
                               # argument list to read left-to-right), which is precisely why it belongs in
                               # this delegation: the site CANNOT carry the words, and the callee's own
                               # header is the only place they can be named from. The filler still refuses
                               # the call when a position is unnameable.
                               and (helper in OVERSUPPLY_HELPERS or helper == 'cow_tailcall'
                                      # PASS 205: the same call convention arrives under two spellings. The
                                      # registry/helpers use cow_cdecl / cow_stdcall, but a lift that states the
                                      # convention in its banner reaches this guard as the BARE word, so the
                                      # under-supply delegation - which is exactly the machinery that can name
                                      # the missing positions - never ran, the site fell back to a raw call, and
                                      # the row faulted under the judge because a guest VA is not a host code
                                      # pointer. Observed helper names that decline here: cdecl (40 rows) and
                                      # stdcall (18). fill_reg_tail still refuses a position it cannot name, so
                                      # this admits no weaker call; PNX_UNDERCALL205=0 restores the old set.
                                      or (helper in ('cdecl', 'stdcall')
                                          # Bound it: the two rows that broke the compile arm call callees whose
                                          # headers declare 19 and 17 inputs while the site hands 3 and 2 - the
                                          # filler cannot name that many positions and the emitted call stops
                                          # matching the header. Those keep declining (as they do today); only a
                                          # callee whose declared inputs fit the site's own disagreement is admitted.
                                          and _hdr is not None and len(_hdr) <= OVERSUPPLY_MAX
                                          and os.environ.get('PNX_UNDERCALL205', '1').strip().lower()
                                          not in ('0', 'off', 'no', 'false'))))
                if _osplit is None:
                    if not _delegate91:
                        problems.append(
                            'callee 0x%x declares %d input(s), the call site supplies %d (%s)'
                            % (tgt, declared, len(supplied), helper))
                        return None
                    _osplit = (list(supplied), [])
                    hazards.append(
                        '0x%x: the call site carries %d value(s) and the registry counts %d input(s) for '
                        '%s, whose own header declares %d parameter(s) - the %d deficit position(s) (%s) '
                        'are named from that declaration by the argument filler, which refuses this call '
                        'if it cannot name one of them' % (
                            tgt, len(supplied), declared, ent.get('name') or ('0x%08x' % tgt), len(_hdr),
                            _keep_n - len(supplied), ', '.join(_hdr[len(supplied):])[:150]))
                supplied, _odrop = _osplit
                if not _delegate91:
                    hazards.append(
                        '0x%x: the call site carries %d value(s) but %s declares %d input(s)%s, so the native '
                        'call passes the leading %d - the helper list is left-to-right in C source order '
                        '(vendor layout/cow_call.h: the LAST one pushed in the assembly is the FIRST '
                        'argument), which makes this a reading of the callee and not a trim. The %d dropped '
                        'value(s) (%s) are words the guest pushed that this callee does not read as '
                        'parameters; who pops them is now the C compiler, as it already is for cow_call_regs'
                        % (tgt, len(supplied) + len(_odrop), ent.get('name') or ('0x%08x' % tgt), declared,
                           (' and its header declares %d parameter(s)' % _hdr_n)
                           if _hdr_n is not None else '', _keep_n, len(_odrop),
                           ', '.join(v[:24] for v in _odrop)[:150]))
        callee_headers.add(ent['header'])
        # the hook registers a parameter on the caller's signature; if the call is then declined for
        # another reason it must not stay, or the emitted signature and the shim's marshalling change
        # for a call that never happened
        _inreg_snapshot = dict(in_regs)
        # PASS 61: before the arguments are built, ask the callee whether it declares an out_ parameter
        # for EVERY register this unit owes. If it does, the tail call can write our own out_ pointers
        # (see fill_reg_tail); if one is missing, the value after its ret is unknowable and the row keeps
        # refusing - with the registers named, so the census groups on the cause and not on the count.
        _tail_outs = set()
        # PASS 88: registers the callee provably does not write. Defined here so every later branch of
        # this function sees the same value whether or not the tail path ran.
        _tail_survive = set()
        # PASS 115: the reverse direction pass 95 named and left unpriced ("Admitting it needs a
        # register-survival proof plus the shim-seeded out_eax, which is a different rule"). Take the decision
        # BEFORE the pass-61/113 block: that block reads out_regs to decide which pointers to hand over, so if
        # eax is to be written by a callee that declares out_eax, it has to be owed by then. Placement is part
        # of the rule - pass 112 wrote a correct rule in the wrong station and it fired on nothing.
        _rev115 = None
        _rev115why = ''
        if helper == 'cow_tailcall':
            _rev115, _rev115why = reverse_tail_eax_proof(ent, '%08x' % tgt, ret_kind)
            if _rev115:
                # declare the word on this unit: out_regs is the set the signature loop turns into
                # `uint32_t *out_<reg>` (:5293) and the shim into a seeded, copied-back local (:6985)
                out_regs.add('eax')
        if helper == 'cow_tailcall' and out_regs:
            _cp61 = callee_params(ent.get('header'), ent.get('name'))
            if _cp61 is not None:
                _cset61 = {p for p in _cp61 if p.startswith('out_')}
                _declared113 = {r for r in out_regs if ('out_%s' % r) in _cset61}
                if _declared113 == set(out_regs):
                    _tail_outs = set(out_regs)
                else:
                    # PASS 88: the residue pass 61 does not cover. eax is this unit's own return value, so
                    # a callee that returns something gives it; every other owed register is admissible only
                    # on the callee's own text (see callee_never_writes_reg). ALL owed registers must be
                    # covered - a half-known tail is worse than a refused one.
                    _ret88 = (ent.get('ret') or 'u32')
                    for _r88 in out_regs:
                        if _r88 in _declared113:
                            continue      # PASS 113: the callee writes that one through our own pointer
                        if _r88 == 'eax' and _ret88 != 'void':
                            _tail_survive.add(_r88)
                            continue
                        if callee_never_writes_reg(ent, '%08x' % tgt, _r88):
                            _tail_survive.add(_r88)
                    # PASS 113: the two authorities are COMPLEMENTARY, not alternatives. Pass 61 asked for an
                    # out_ on every owed register and pass 88 then asked for never_writes on every owed
                    # register, so a callee that declares one and ignores the other was covered completely -
                    # by two proofs - and refused by both. Admit the union; the declared subset is what the
                    # callee may write through our pointers, and the rest keep the value the shim seeded from
                    # the Guest at entry. With no declared out_ at all this reduces to pass 88's condition, so
                    # nothing that ships today changes its text.
                    if _tail_survive and (_declared113 | _tail_survive) == set(out_regs):
                        _tail_outs = set(_declared113)
                        hazards.append(
                            'tail call to 0x%x leaves the register output(s) (%s) of this unit: the callee '
                            'declares out_ parameter(s) for (%s) and writes those through the pointers we '
                            'pass, and provably never writes (%s) (no out_ parameter, no assignment in its '
                            'own unit), which therefore keep the value the shim seeded from the Guest at '
                            'entry. Together the two proofs cover every register this unit owes; a tail is a '
                            'jmp, so nothing else could supply them'
                            % (tgt, ', '.join(sorted(set(out_regs))),
                               ', '.join(sorted(_declared113)) or 'none',
                               ', '.join(sorted(_tail_survive))))
                    elif _tail_survive and len(_tail_survive) == len(set(out_regs)) and not _declared113:
                        hazards.append(
                            'tail call to 0x%x leaves the register output(s) (%s) of this unit, and the '
                            'callee provably does not write them (no out_ parameter, no assignment in its '
                            'own unit), so each keeps the value the shim seeded from the Guest at entry - '
                            'the same fact the pass-61 path states for a callee that DOES declare them'
                            % (tgt, ', '.join(sorted(_tail_survive))))
        # PASS 58: `explicit` is what the helper itself carries - the words the guest pushed, in the
        # helper's own order. Pass it untrimmed (pass 52 trims `supplied`, not this) so arg_0xN names
        # resolve against the call site and nothing else.
        _conv = conv_args(ent, supplied, tgt, helper, regvals, selector_present=_selector_present,
                          reg_fallback=_machine_reg_input, pushed=list(explicit),
                          tail_outs=(_tail_outs | {r for r in _SHARED_RW
                                                   if ('out_%s' % r) in set(callee_params(ent.get('header'), ent.get('name')) or [])})
                          if REGWORD else _tail_outs,
                          # PASS 93: this is the path that made a tail call and never told the filler it
                          # was one, so the frame route pass 78 built for tail bridges could not fire here
                          # and an arg_0xN position died at 'no pushed word behind it' with zero words to
                          # look in. A cow_tailcall site has no push list by construction.
                          tail_frame=(helper == 'cow_tailcall'))
        if _ceil150 is not None:
            hazards.append(
                '0x%x: the call site carries %d value(s) and the over-supply cap (%d) refused, but %s\'s '
                'own header says it reads no pushed word above %d, so the native call passes the leading %d '
                'and drops the trailing %d (%s). The proof is the declaration, not a cap: this generator '
                'names a callee stack argument arg_0xN, resolved to pushed[N/4 - 1], so nothing above the '
                'ceiling can be one of its parameters. Pass 112 accepts that argument for a bridge; this '
                'passes it for the positional helper family, where the same left-to-right list applies '
                '(vendor layout/cow_call.h). Who pops the dropped words is the C compiler, as it already '
                'is for cow_call_regs'
                % (tgt, len(supplied) + len(_odrop), OVERSUPPLY_MAX,
                   ent.get('name') or ('0x%08x' % tgt), _ceil150, _ceil150, len(_odrop),
                   ', '.join(v[:24] for v in _odrop)[:150]))
        if _conv is None:
            for _k57 in [k for k in in_regs if k not in _inreg_snapshot]:
                del in_regs[_k57]
        if _conv is None:
            problems.append('callee 0x%x reads/writes machine registers (n_in %s, n_outs %s): %s'
                            % (tgt, ent.get('n_in'), ent.get('n_outs'),
                               _conv_reason.pop() if _conv_reason else 'no reason recorded'))
            return None
        hazards.append('real %s to 0x%x (%s) with %d argument(s)'
                       % (helper, tgt, ent['name'], len(supplied)))
        _call = '%s(%s)' % (ent['name'], ', '.join(_conv))
        if helper == 'cow_tailcall':
            # The callee returned FOR US, so this is a return and not a value we then use. Two things
            # can make that false, and both must refuse rather than ship:
            _cret = ent.get('ret') or 'u32'
            if out_regs and not _tail_outs and set(out_regs) - _tail_survive:
                # our shim still expects these filled; after a jmp nobody will, UNLESS the callee
                # declares an out_ parameter for each one (PASS 61), which is proved above
                problems.append('a tail call to 0x%x leaves %d register output(s) for this unit to '
                                'fill (%s), but the callee does not declare all of them as out_ '
                                'parameters, so the value after its ret is unknowable'
                                % (tgt, len(out_regs), ', '.join(sorted(out_regs))))
                return None
            if out_regs:
                hazards.append('tail call to 0x%x fills the register output(s) (%s) of this unit by '
                               'passing its own out_ parameters to the callee; the shim seeds each from '
                               'the Guest at entry, so a callee that does not write one leaves the '
                               'entry value (the guest read the register the callee had at its ret)'
                               % (tgt, ', '.join(sorted(_tail_outs))))
            if _cret == 'void' and ret_kind == 'void':
                if in_return:
                    # the lift already wrote `return cow_tailcall(...)`, and `return <void call>;` is
                    # legal in a void function (C99 6.8.6.4) - which is also what the guest did
                    hazards.append('tail call to 0x%x (%s): written inside the units own return, so '
                                   'the native form is just the call' % (tgt, ent['name']))
                    return _call
                hazards.append('tail call to 0x%x (%s): neither side returns a value, so the native '
                               'form is the call followed by a bare return' % (tgt, ent['name']))
                return '%s; return' % _call
            if _cret != 'void' and ret_kind != 'void':
                if in_return:
                    hazards.append('tail call to 0x%x (%s): already the operand of a return, so the '
                                   'native form is the call and the guest return supplies the rest'
                                   % (tgt, ent['name']))
                    return _call
                hazards.append('tail call to 0x%x (%s): the callee produced the value this unit '
                               'returns, so the native form returns it' % (tgt, ent['name']))
                return 'return %s' % _call
            # PASS 95: the callee produced a value this unit does not return. That direction is not a
            # guess and never was - the judge says so in its own table (vendor
            # tools/cow/judge2.py:95 `RET_KINDS = {"void": (0xFFFFFFFF, 1), ...}`): for a void contract
            # EVERY bit of eax is unread, so the value the callee left there cannot be observed through
            # this unit's return, which is exactly how the guest discarded it (nobody reads the eax of a
            # void call). Emit the same shape the void/void case above already ships on.
            if _cret in ('u8', 'u16', 'u32', 'u64', 'strict') and ret_kind == 'void':
                if in_return:
                    # the lift wrote `return cow_tailcall(...)`, and `return <value call>;` in a VOID
                    # function is exactly what C99 6.8.6.4 forbids - so here the native form is just the
                    # call, and the surrounding return the text already has supplies the rest. Same shape
                    # the void/void case above ships on.
                    hazards.append(
                        'tail call to 0x%x (%s): written inside the units own return, and this unit\'s '
                        'contract is void, so the native form is just the call (the judge reads no bits of '
                        'eax for a void return, judge2.RET_KINDS["void"] = (0xFFFFFFFF, 1))'
                        % (tgt, ent['name']))
                    return _call
                hazards.append(
                    'tail call to 0x%x (%s): the callee returns %s but this unit\'s contract is void, so '
                    'the native form is the call followed by a bare return - the judge reads no bits of '
                    'eax for a void return (judge2.RET_KINDS["void"] = (0xFFFFFFFF, 1)), which is the same '
                    'thing the guest did with it' % (tgt, ent['name'], _cret))
                return '%s; return' % _call
            # The other direction stays refused: `RET_KINDS["u32"]` compares all 32 bits of eax, and a
            # callee that declares void hands us none of them - any value here is the guess this comment
            # has always called it. Admitting it needs a register-survival proof plus the shim-seeded
            # out_eax, which is a different rule.
            # 74 of the ready targets are void; a void callee cannot hand us the u32 our contract
            # promises, because the guest read that from eax after the callee's ret - and a native
            # unit has no such register left to read. Shipping it would look fine until a judge state
            # noticed, which is the definition of a guess.
            if _rev115:
                hazards.append(
                    'tail call to 0x%x (%s): the callee returns void but this unit must return %s, and eax '
                    'after its ret is still known - %s. So the native form is the call followed by '
                    '`return *out_eax`, with out_eax declared on this unit for exactly that reason. A tail is '
                    'a jmp, so nothing else could supply the value; if this proof ever stops holding the row '
                    'falls back to the refusal this comment replaces' % (tgt, ent['name'], ret_kind, _rev115why))
                # ONE form for both placements, deliberately not keyed on `in_return`. Where the lift already
                # wrote `return cow_tailcall(...)`, this files own splice-time guard (:5604, which re-checks
                # the LIVE text) drops my `return` and the lifts stays, so both contexts end up reading
                # `return (f(), *out_eax);`. The flag alone was not enough: on two of the 26 rows (103277d0,
                # 10328070) a station handed in_return=False for a span whose emitted line plainly began with
                # a return, and x64 then said `returning void from a function with incompatible result type` -
                # which is why the comma expression is parenthesised and the return is left to the guard.
                return 'return (%s, *out_eax)' % _call
            problems.append('a tail call to 0x%x cannot give this unit what it must return (the '
                            'callee returns %s, this unit returns %s)' % (tgt, _cret, ret_kind))
            return None
        if ent.get('ret') == 'void':
            # the body uses this call's RESULT; a void call has none, so the value is 0u and the
            # call still happens. `(f(x), 0u)` is valid as a statement too, so one form covers both.
            return '(%s, %s)' % (_call, _callval(_call))
        return _call

    def build_signature():
        """The parameter list this unit is DEFINED with, and the shim marshalling for it.

        Hoisted above the call rounds by pass 25 so it can be asked twice: once here, before any
        call is converted, and once where the definition is emitted. A unit that calls ITSELF needs
        its own prototype while it is still being generated - the register/frame tail filler reads
        the callees header file, and for a self call that file IS the thing this run writes, so
        every recursive call came out 'too few arguments' (five units failed x64 that way in pass
        24, one filling 7 of the 24 parameters it declared).

        The body is the block that used to sit under '# --- signatures', moved verbatim. It is
        PURE: the single hazard it recorded is returned instead of appended, so calling it twice
        cannot duplicate a claim, and args/marsh/outs/_self_declared are locals handed back to the
        caller, which is the only thing that ever reads them. That purity is the whole contract, so
        it is guarded twice over: build/check_hoist_safe_25.py asserts that nothing the body reads
        (param_names, self_var, cls_name, untyped_self, ptr_params, stack_args_vars, in_regs,
        frame_args, out_regs, x87_state, block_entries, self_reg, self_from_param) is written
        between here and the definition, and build/control_prototype_hoist.py regenerates shipped
        GOLD units with and without the hoist and requires byte-identical text. If either ever
        fails, the snapshot below is stale and the arity guard refuses the unit rather than shipping
        a call that fills the wrong prototype.
        """
        _a, _m = [], []
        _hz = None
        if x87_state:
            # The unit owns its x87 state as ordinary locals; the shim seeds them from the Guest and
            # copies them back, so the world the harness compares (st0, top) is still the same world.
            # The DECLARATIONS are appended at the end of the parameter list below, where the matching
            # _argv entries go - declaring them first and passing them last is how 90 units got
            # 'incompatible pointer types passing'.
            _m.append('    double pnx_st_v[8];\n    unsigned pnx_top_v = 0u;\n'
                         '    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];\n'
                         '    pnx_top_v = g->top;\n    const uint32_t pnx_fcw_v = g->fcw;')
        if block_entries:
            # the harness's entry-block address, as a value the caller hands us. The shim is the only
            # place allowed to name the machine, so it reads cow_entry_at when the harness defines it
            # and passes 0 otherwise - no case matches 0, and the unit runs its normal entry.
            _a.append('uint32_t pnx_entry')
            _m.append('#ifdef COW_BLOCK_ENTRY\n    const uint32_t pnx_entry = cow_entry_at;\n'
                         '#else\n    const uint32_t pnx_entry = 0u;\n#endif')
        if self_from_param:
            _hz = ('takes the object as a declared parameter (self), not a register '
                   'binding: the caller hands us the object and we declare its type')
        _sd = False
        for pn in param_names:               # Ghidra lifts: their params are already C parameters
            if self_var and pn == self_var:
                # the object came in as a parameter: declare it with the type our typing gave it, in
                # the position the lift put it in, and skip the g-> marshalling below
                _sd = True
                _a.append('unsigned char *%s' % pn if untyped_self
                            else 'struct %s *%s' % (layout_tag(cls_name), pn))
                continue
            if pn in ptr_params:
                # the body proved it is an address; declare the pointer and let the shim do the
                # guest->host conversion once, at the boundary, instead of in the body
                _a.append('uint32_t *%s' % pn)
            else:
                _a.append('uint32_t %s' % pn)
        if self_var and not _sd:
            if untyped_self:
                _a.append('unsigned char *%s' % self_var)
                if self_reg:
                    _m.append('    unsigned char *%s = XI_PTR(unsigned char *, g->%s);'
                                 % (self_var, self_reg))
            else:
                _t125 = layout_tag(cls_name)
                _a.append('struct %s *%s' % (_t125, self_var))
                if self_reg:
                    _m.append('    struct %s *%s = XI_CAST(struct %s *, g->%s);'
                                 % (_t125, self_var, _t125, self_reg))
        for v, off in stack_args_vars:
            _a.append('uint32_t %s' % v)
            _m.append('    const uint32_t %s = rd32(g->esp + 0x%xu);' % (v, off))
        for v, reg in sorted(in_regs.items()):
            _a.append('uint32_t %s' % v)
            _m.append('    const uint32_t %s = g->%s;' % (v, reg))
        if sp0_as_value[0]:
            # PASS 249: the frame base AS A VALUE. Not a read at esp (that is the return address) and
            # not one of the seven GPR inputs - esp is deliberately outside in_regs everywhere, so this
            # is its own named channel: the shim, which has the Guest, hands over its own esp.
            _a.append('uint32_t pnx_sp0_src')
            _m.append('    const uint32_t pnx_sp0_src = g->esp;')
        # caller words the body read straight off the frame (goal step 2 keeps them as INPUTS): the
        # shim loads them from the real frame at entry, so the native body never mentions a stack
        for off in sorted(frame_args):
            name, ctype, _wrote_it = frame_args[off]
            _a.append('%s %s' % (ctype, name))
            load = 'rd32(g->esp + 0x%xu)' % off
            _m.append('    const %s %s = %s;'
                         % (ctype, name,
                            ('xi_as_f32(%s)' % load) if ctype == 'float' else
                            ('(%s)(%s)' % (ctype, load))))
        if x87_state:
            for _d229 in x87_view_decls():          # PASS 229: one vocabulary with the sharing arm
                _a.append(_d229)
        _outs = sorted(out_regs)
        for r in _outs:
            _a.append('uint32_t *out_%s' % r)
            _m.append('    uint32_t out_%s_v = g->%s;' % (r, r))

        return _a, _m, _sd, _outs, _hz

    # The same list, asked for early. A self call has to be completed against the prototype the
    # unit will ACTUALLY be defined with - which is this list, not the parameter list as it stands
    # mid-flight through the rounds (comparing to the in-progress one is what let five partial
    # recursive calls through in pass 24).
    _own_decls = build_signature()[0]
    _own_params = [d.split()[-1].lstrip('*') for d in _own_decls]
    _own_types = [_arg_type(d) for d in _own_decls]

    # --- calls through a word whose ADDRESS is a compile-time constant (an IAT slot, or a function
    # pointer stored in .data). build/patch_iat_forward.py states the claim: the callee is unknown but
    # the site gives the address of the word, the convention and the stack-argument count, and in the
    # 32-bit judge build the words value is a real pointer. Everything this does not know is logged.
    # The three forms, stated as an address ladder. EVIDENCE for what each spelling means is
    # src/native/include/xi_native.h:64: `XI_GLOBAL(type, a)` expands to
    # `*(volatile type *)(XI_BASE + (uintptr_t)(uint32_t)(a))`, so it is ALREADY a load; `COW_IMG(0xX)` is
    # the bare address, no load. By the time this rule runs the earlier passes have rewritten a lifts own
    # `rd32(COW_IMG(0xX))` into `(XI_GLOBAL(uint32_t, 0xX))` and a nested read into
    # `xi_ld32(XI_GLOBAL(...))`, so both spellings of every rung occur and each must be labelled with how
    # many times the guest loads - not one step deeper than it is.
    _FWD_ADDR = r'COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)'
    _FWD_GLB = r'\(?\s*XI_GLOBAL\(\s*uint32_t\s*,\s*0x([0-9a-fA-F]+)u?\s*\)\s*\)?'
    _FWD_LOAD = r'(?:rd32|xi_ld32)'

    def forward_target_kind(tgt):
        """Classify a call site that states its target instead of naming a local.

        Returns (address, a sentence describing the claim) or None. Every form is exactly one
        compile-time constant address; the difference is how many times the guest loads through it, and
        that is what the returned sentence says, because the judge needs to know which claim to test.
        """
        t = (tgt or '').strip()
        while t.startswith('(') and t.endswith(')') and t.count('(') == t.count(')'):
            t = t[1:-1].strip()
        # The ladder, built one load at a time. It was first written as one = LOAD(CONST) | CONST, which
        # made a NO-load site match the 'one load' pattern and a ONE-load site match the 'two loads'
        # pattern - every forwarded call was labelled one step deeper than it is, and the sentence is what
        # tells the judge which claim to test. The classifier arm in build/control_forward_direct.py
        # (SHAPE_CASES) is what caught it, because a real-row arm only ever sees the common form.
        one = r'(?:%s\(\s*%s\s*\)|%s)' % (_FWD_LOAD, _FWD_ADDR, _FWD_GLB)
        two = r'%s\(\s*%s\s*\)' % (_FWD_LOAD, one)
        m = re.fullmatch(two, t)
        if m:
            addr = next(g for g in m.groups() if g)
            return int(addr, 16), ('two loads: the callee is the word stored at the value stored at '
                                   '0x%s (a dispatch table read)' % addr)
        m = re.fullmatch(one, t)
        if m:
            addr = next(g for g in m.groups() if g)
            return int(addr, 16), ('one load: the callee is the word stored at 0x%s' % addr)
        m = re.fullmatch(_FWD_ADDR, t)
        if m:
            addr = m.group(1)
            return int(addr, 16), ('no load: the callee IS the address 0x%s, so the site states the '
                                   'callee itself rather than a word holding it (pass 55 asks the registry '
                                   'whether that address is one of our native units and makes a real call '
                                   'when it is; only when it is not does the call reach the original code '
                                   'at that address in the judge build)' % addr)
        return None

    def forward_is_ptr(a, txt):
        """Is this forwarded argument a host pointer? The pass-25 crossing, shared by both paths."""
        if _is_ptr_expr(a):
            return True
        names = {m.group(1) for m in re.finditer(
            r'(?m)^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
            r'[A-Za-z_]\w*\s*(?:(?:const|volatile)\s+)*\*\s*([A-Za-z_]\w*)\s*=', txt)}
        m = re.match(r'\s*([A-Za-z_]\w*)', a)
        if m and m.group(1) in names:
            return True
        # PASS 63: the declaration regex above needs an `=`, so it never sees a pointer PARAMETER - and a
        # unit's `self` is exactly that (`struct CBaseVideoRenderer *self`). The model that typed it is the
        # authority: `types` covers locals, parameters, stack words and machine inputs (nativeize:3050-3059),
        # so a bare name it types as a pointer is a pointer, and a name it types uint32_t (or does not
        # know) keeps the behaviour it has today. This is the pass-48 rule - cross only what can be SHOWN
        # to be the other kind - applied at the raw-call fallback, which writes uint32_t prototypes.
        _m63 = re.fullmatch(r'\s*([A-Za-z_]\w*)\s*', a or '')
        if _m63:
            _t63 = ((types or {}).get(_m63.group(1)) or '').strip()
            if _t63.endswith('*'):
                return True
        return False

    def iat_forward(txt):
        n_done = 0
        pos = 0
        while True:
            m = re.search(r'\bcow_(stdcall|cdecl)\s*\(', txt[pos:])
            if not m:
                break
            s = pos + m.start()
            i = pos + m.end() - 1
            j = _balanced_args(txt, i)
            if j < 0:
                pos = i
                continue
            parts = [x.strip() for x in split_args(txt[i + 1:j - 1])]
            helper = m.group(1)
            if len(parts) < 2 or parts[0] != 'g':
                pos = j
                continue
            tgt = parts[1]
            # The rule was written against a site that names a local (`target`) and skipped every other
            # shape, which is why 202 rows calling through `rd32(COW_IMG(0xX))` and 139 calling a
            # constant address directly never reached it. Accept those forms too - the same claim, one
            # compile-time constant address - by normalising them to the local-style path below.
            _direct = None
            if not re.fullmatch(r'[A-Za-z_]\w*', tgt):
                _direct = forward_target_kind(tgt)
                if _direct is None:
                    hazards.append('left the call through %s alone (the target is neither a local this '
                                   'file can trace nor one of the three constant-addressed forms this '
                                   'rule states)' % tgt[:48])
                    pos = j
                    continue
            # loosely matched, then checked narrowly: the value may be wrapped in parentheses by the
            # passes that ran before this one (`= (XI_GLOBAL(uint32_t, 0x10329188u));`), and a pattern
            # that insisted on an exact prefix matched none of them
            if _direct:
                addr, _kind = _direct
                cnt_and_args = None
                rest = parts[2:]
                for k, p in enumerate(rest):
                    if re.fullmatch(r'\d+u?', p):
                        cnt_and_args = (int(p.rstrip('u')), rest[k + 1:])
                        break
                if cnt_and_args is None or cnt_and_args[0] != len(cnt_and_args[1]):
                    hazards.append('%s: left the call through %s alone (the stated argument count does '
                                   'not match the expressions written)' % (_direct[1], tgt[:40]))
                    pos = j
                    continue
                cnt, args = cnt_and_args
                # --- pass 55: prefer the installed callee. This branch used to emit the raw call
                # without ever asking the registry, so a unit kept calling through (uintptr_t)0xX to a
                # function we already have (8,558 such calls in the installed tree, and the row faults
                # in the 32-bit judge build because a guest VA is not a host code pointer). Only the
                # NO-LOAD form qualifies: `no load: the callee IS the address`. With one or two loads
                # the word at that address is DATA (an IAT slot, a dispatch table), and the address of
                # the word is not the callee, so the registry has nothing to say about it.
                #
                # PLACEMENT: this sits BEFORE the two guards below, not after them. The first version
                # sat at the bottom of the branch and never fired on a real lift, because the guards
                # `continue` first - and an argument that still carries guest plumbing is exactly the
                # case the installed path is BETTER at (it crosses pointers and fills declared
                # parameters), while the guards reject it. So ask the installed path first, and fall
                # through to the guards and the raw call when it declines.
                #
                # callN_sub is the installed-callee path the other two call sites already use; it
                # appends to `problems` and `hazards` when it declines, and a refusal that is not the
                # last word must not stay in the sentence the census records, so both are rolled back
                # on the way out. Nothing that ships today stops shipping.
                _r55 = None
                _ent55 = None
                if _direct[1].startswith('no load'):
                    _ent55 = callee_record_243(registry, addr)
                    if _ent55:
                        _pmark55, _hmark55 = len(problems), len(hazards)
                        try:
                            _cand55 = callN_sub(helper, addr, parts[2:],
                                                tail_semi=(txt[j:].lstrip()[:1] == ';'),
                                                in_return=_inside_return(txt, s))
                        except Exception:                        # noqa: BLE001
                            _cand55 = None
                        if _cand55 and _cand55 != txt[s:j]:
                            _r55 = _cand55
                        else:
                            del problems[_pmark55:]
                            del hazards[_hmark55:]
                if _r55 is not None:
                    hazards.append('pass 55 prefer the installed callee: the site stated the address '
                                   '0x%08x, the registry has it as %s, so this is a real call to the '
                                   'native unit rather than a raw call through the constant (which '
                                   'would have reached the original code and faulted under the judge)'
                                   % (addr, _ent55.get('name') or 'a native unit'))
                    txt = txt[:s] + _r55 + txt[j:]
                    n_done += 1
                    pos = s + len(_r55)
                    continue
                if any(re.search(r'\brd\d+\(|\bwr\d+\(|\bg->|\bsp0\b|COW_IMG|cow_', a)
                       for a in args):
                    hazards.append('%s: left the call through %s alone (an argument still carries guest '
                                   'plumbing)' % (_direct[1], tgt[:40]))
                    pos = j
                    continue
                proto = ', '.join(['uint32_t'] * cnt) if cnt else 'void'
                _xargs, _ncross = [], 0
                for _a in args:
                    if forward_is_ptr(_a, txt) and '(uintptr_t)' not in _a:
                        _xargs.append('(uint32_t)(uintptr_t)(%s)' % _a)
                        _ncross += 1
                    else:
                        _xargs.append(_a)
                repl = '((uint32_t (*)(%s))(uintptr_t)%s)(%s)' % (proto, tgt, ', '.join(_xargs))
                txt = txt[:s] + repl + txt[j:]
                hazards.append('%s: calls through %s as a function of %d argument(s) (the target is '
                               'stated at the site, not through a local). %s The address is a '
                               'compile-time constant and in the 32-bit judge build the value is a real '
                               'pointer; what the guest also put in eax/ecx/edx before the call does not '
                               'travel, which is why the judge and not this rule decides the row'
                               % (_direct[1], tgt[:40], cnt, _direct[1]))
                n_done += 1
                pos = s + len(repl)
                continue
            decl = re.search(r'(?m)^\s*(?:const\s+)?(?:uint32_t|uintptr_t|unsigned(?:\s+int)?)'
                             r'\s+%s\s*=\s*(.+?)\s*;' % re.escape(tgt), txt)
            if not decl:
                pos = j
                continue
            rhs = decl.group(1).strip()
            while rhs.startswith('(') and rhs.endswith(')'):
                inner = rhs[1:-1].strip()
                if inner.count('(') != inner.count(')'):
                    break
                rhs = inner
            am = re.fullmatch(r'(?:rd32\(\s*COW_IMG\(\s*|XI_GLOBAL\(\s*uint32_t\s*,\s*)'
                              r'0x([0-9a-fA-F]+)u?\s*\)+', rhs)
            if not am:
                pos = j
                continue
            addr = int(am.group(1), 16)
            # the word must be written only by its own declaration, or the pointer we call is not the
            # one this site read
            if len(re.findall(r'(?<![\w.])%s\s*=[^=]' % re.escape(tgt), txt)) != 1:
                pos = j
                continue
            rest = parts[2:]
            cnt = None
            for k, p in enumerate(rest):
                if re.fullmatch(r'\d+u?', p):
                    cnt = int(p.rstrip('u'))
                    args = rest[k + 1:]
                    break
            else:
                args = rest
            if cnt is None or cnt != len(args):
                hazards.append('0x%x: left the call through %s alone (the stated argument count %s '
                               'does not match the %d expression(s) written)'
                               % (addr, tgt, cnt, len(args)))
                pos = j
                continue
            if any(re.search(r'\brd\d+\(|\bwr\d+\(|\bg->|\bsp0\b|COW_IMG|cow_', a) for a in args):
                hazards.append('0x%x: left the call through %s alone (an argument still carries guest '
                               'plumbing)' % (addr, tgt))
                pos = j
                continue
            proto = ', '.join(['uint32_t'] * cnt) if cnt else 'void'
            # THIS rule states the callees parameter types (every one uint32_t, which is what the
            # 32-bit caller had), so this rule owns the crossing: an argument the body proved is a
            # pointer has to arrive as the VALUE the guest kept in a register. Through uintptr_t, not
            # a bare (uint32_t), which is the pointer-width truncation this build forbids - the same
            # form conv_args uses for a named call. Without it x64 says 'incompatible pointer to
            # integer conversion passing const unsigned char * to parameter of type uint32_t'.
            #
            # `_is_ptr_expr` alone was not enough and x64 caught it: it knows the names this generator
            # TYPED, but the frame pass declares its own pointer locals here (`const unsigned char
            # *out_addr = pnx_sp0 + (-4);`), and this unit forwards exactly one of those. So scan the
            # body for star-declared names too - the same gap conv_args documents at its own site.
            _star_names = {m.group(1) for m in re.finditer(
                r'(?m)^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
                r'[A-Za-z_]\w*\s*(?:(?:const|volatile)\s+)*\*\s*([A-Za-z_]\w*)\s*=', txt)}

            def _forward_is_ptr(a):
                if _is_ptr_expr(a):
                    return True
                m = re.match(r'\s*([A-Za-z_]\w*)', a)
                return bool(m and m.group(1) in _star_names)

            _xargs, _ncross = [], 0
            for _a in args:
                if _forward_is_ptr(_a) and '(uintptr_t)' not in _a:
                    _xargs.append('(uint32_t)(uintptr_t)(%s)' % _a)
                    _ncross += 1
                else:
                    _xargs.append(_a)
            if _ncross:
                hazards.append('%d forwarded argument(s) crossed from a typed pointer to the integer '
                               'the forwarded call declares (the rule states that prototype, so it '
                               'takes responsibility for the crossing)' % _ncross)
            repl = '((uint32_t (*)(%s))(uintptr_t)%s)(%s)' % (proto, tgt, ', '.join(_xargs))
            txt = txt[:s] + repl + txt[j:]
            hazards.append('0x%x: calls through the word %s as a function of %d argument(s) (%s). The '
                           'address of the word is a compile-time constant, the site states the '
                           'convention and the count, and in the 32-bit judge build its value is a real '
                           'pointer; what the guest also put in eax/ecx/edx before the call does not '
                           'travel, which is why the judge and not this rule decides the row'
                           % (addr, tgt, cnt, helper))
            n_done += 1
            pos = s + len(repl)
        return txt, n_done

    out, _iat_n = iat_forward(out)
    for _round in range(4):
        sites = sorted(list(find_call_sites(out)), key=lambda a: a[3], reverse=True)
        if not sites:
            break
        changed = False
        for helper, tgt, tail, s, e in sites:
            # a tail call becomes `return ...` (or `...; return`), which is only valid C if the site is
            # a statement of its own - the span covers the call's parentheses and the guest's ';' stays
            # where it was, so ask before emitting it
            repl = callN_sub(helper, tgt, tail,
                             tail_semi=(out[e:].lstrip()[:1] == ';'),
                             in_return=_inside_return(out, s))
            if repl is None or repl == out[s:e]:
                continue
            if helper == 'cow_tailcall' and repl.lstrip().startswith('return ') \
                    and (_inside_return(out, s) or re.search(r'\breturn\s*$', out[:s])):
                # same guard as the runtime-target path: the `return` belongs to the lift
                hazards.append('0x%x: the tail rule dropped its own return because the site already '
                               'sits after one (checked against the live text at splice time)' % tgt)
                repl = repl.lstrip()[len('return '):]
            out = out[:s] + repl + out[e:]
            changed = True
        if not changed:
            break
    # --- real calls for generated bridges (see find_bridge_sites for the rules)
    def bridge_sub(tgt, values, regs, is_tail, s, e):
        # The bridge is a CALL. Its signature also forwards the machine's ecx/edx/eax, and a callee
        # consumes one only if it declares it - so the count that must agree is the callee's own
        # declaration, not the number of slots the bridge happens to carry.
        if isinstance(tgt, str):
            # PASS 80: a computed target cannot become a call to a function the compiler can see, but it CAN
            # become a call through a function pointer, which is the form this file already uses for a
            # non-native constant address (bridge_raw_plan). The callee may well be native - we simply cannot
            # prove to the compiler that the runtime value is that function - so the register slots do not
            # travel and are named as dropped rather than invented.
            _bp80 = bridge_indirect_plan(tgt, values, regs, is_tail)
            if _bp80 is None:
                return None
            _bx80, _bslots80 = _bp80
            _bcross80 = 0
            _bargs80 = []
            for _a80 in _bx80:
                if forward_is_ptr(_a80, out) and '(uintptr_t)' not in _a80:
                    _bargs80.append('(uint32_t)(uintptr_t)(%s)' % _a80)
                    _bcross80 += 1
                else:
                    _bargs80.append(_a80)
            _bproto80 = ', '.join(['uint32_t'] * len(_bargs80)) or 'void'
            _bshow80 = ' '.join(tgt.split())[:80]
            hazards.append(
                '0x%s: indirect bridge to a COMPUTED target became a call through a function pointer (%s). '
                'The callee is addressed at run time, so the compiler cannot see it and the %d forwarded '
                'register slot(s)%s do not travel through a C call and were dropped rather than invented; '
                '%d argument(s) crossed from a typed pointer to the integer this prototype states'
                % (tgt[:40], _bshow80, len(_bslots80),
                   (' (%s)' % ', '.join(_bslots80)[:120]) if _bslots80 else '', _bcross80))
            return '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)' % (
                _bproto80, tgt, ', '.join(_bargs80))
        ent = callee_record_243(registry, tgt)
        if not ent:
            # pass 42: the call paths emit a raw call to a non-native constant address and record what did not
            # travel; the bridge path refused the whole unit for the same situation. Same compromise, same
            # evidence, so the refusal becomes a fallback and the judge decides the row. bridge_raw_plan
            # returns None for any shape this was not written for, and then the unit is refused as it is today.
            _bplan = bridge_raw_plan(values, regs, is_tail)
            if _bplan is not None:
                _bargs, _bslots = _bplan
                _bx, _bcross = [], 0
                for _a in _bargs:
                    if forward_is_ptr(_a, out) and '(uintptr_t)' not in _a:
                        _bx.append('(uint32_t)(uintptr_t)(%s)' % _a)
                        _bcross += 1
                    else:
                        _bx.append(_a)
                _bproto = ', '.join(['uint32_t'] * len(_bx)) or 'void'
                hazards.append(
                    '0x%x: bridge to a fragment this generator has not made native became a RAW call with the '
                    '%d word(s) the bridge pushes (%s). The %d forwarded register slot(s)%s do NOT travel through '
                    'a C call and were dropped rather than invented, so the callee sees fewer inputs than the '
                    'guest gave it; that is why the judge and not this rule decides the row%s'
                    % (tgt, len(_bx), ', '.join(_bx)[:200], len(_bslots),
                       (' (%s)' % ', '.join(_bslots)[:120]) if _bslots else '',
                       (', and %d argument(s) crossed from a typed pointer to the integer this prototype states'
                        % _bcross) if _bcross else ''))
                if GCALL:
                    _bgr = dict(zip(('ecx', 'edx', 'eax'), _bslots)) if len(_bslots) == 3 else {}
                    hazards.append('0x%x: bridge to a non-native address goes through pnx_gcall with the '
                                   'register slots %s' % (tgt, ', '.join(sorted(_bgr)) or 'not carried'))
                    return gcall_text('0x%08xu' % tgt, _bargs, _bgr,
                                      at_esp=('pnx_esp' if sp0_as_value_on() else None))
                return '((uint32_t (*)(%s))(uintptr_t)0x%08xu)(%s)' % (
                    _bproto, tgt, ', '.join(_bx))
            problems.append('bridge target 0x%x not native yet' % tgt)
            return None
        # A block-entry unit declares the harness's entry-block address as its FIRST parameter
        # (`uint32_t pnx_entry`; the body dispatches `switch (pnx_entry)` and 0 matches no case, so a
        # normal call runs the normal entry). The direct-call path already answers that parameter -
        # fill_reg_tail emits 0u and records the claim - and the bridge path simply never asked, so
        # 41 units sat here. Answer it the same way, and count it in `declared`: the arity arithmetic
        # below compares the callee's declaration with what the bridge hands, and this IS one of them.
        entry_arg = ['0u'] if ent.get('block_entries') else []
        if entry_arg:
            hazards.append('bridge target 0x%x is a block-entry unit: passed 0u for its pnx_entry, '
                           'which matches none of its cases, so it runs its normal entry (the same '
                           'answer fill_reg_tail gives a direct call to the same callee)' % tgt)
        # A bridge carries BOTH conventions at once: the words it pushes are the callee's TRAILING
        # (stack) arguments, and the register slots it forwards - ecx, edx, eax in that order - are
        # where MSVC puts the LEADING ones. Counting only the push array refused 703 units whose
        # arguments were all present, e.g. GammaRamp_SetRGB(uint32_t *, uint32_t, uint32_t, uint32_t)
        # reached by a bridge that pushes three words and carries the first in the ecx slot.
        n_plain = int(ent.get('n_plain', 0))
        n_stack = int(ent.get('n_stack', 0))
        declared = len(entry_arg) + (1 if ent.get('self') else 0) + n_plain + n_stack
        supplied = list(values)
        head = list(entry_arg)
        pool = [r.strip() for r in (regs or [])]
        if ent.get('self'):
            if not pool or pool[0] in ('0u', '0'):
                problems.append('bridge target 0x%x is a method but the bridge hands no object'
                                % tgt)
                return None
            head.append(pool[0])
            pool = pool[1:]              # ecx was the object; edx and eax may still be parameters
        need = declared - len(head) - len(supplied)
        if need > 0:
            take = list(pool[:need])
            _from_frame = []
            if need > len(pool):
                # PASS 77: a TAIL bridge is a jmp, so the machine never touched esp and the words the callee
                # reads at [sp0+4], [sp0+8], ... are the words OUR caller pushed for US, still sitting in our
                # frame. Only is_tail gets this: for a call bridge the pushes are the bridge's own, so a
                # missing word is a mis-reading and the original sentence below still says exactly that.
                if not is_tail:
                    problems.append('bridge target 0x%x declares %d input(s): the bridge pushes %d and '
                                    'has %d register slot(s) left to give' % (tgt, declared,
                                                                              len(supplied), len(pool)))
                    return None
                _short = need - len(pool)
                if _short > n_stack:
                    problems.append('tail bridge target 0x%x needs %d word(s) past its register slots but '
                                    'declares only %d stack input(s), so the guest had nowhere to put them '
                                    'either' % (tgt, _short, n_stack))
                    return None
                for _k in range(1, _short + 1):
                    _off = 4 * _k
                    _nm197b = frame_input_197(frame_args, locals().get('body'), _off, entry)
                    if _nm197b is not None:
                        _from_frame.append(_nm197b)
                        continue
                    _from_frame.append('xi_ld32(pnx_sp0 + (%d))' % _off)
                    # the buffer is sized from the ACCESSES (see nativeize.py:5366), and this access is being
                    # invented here, so the span and the used flag have to be set from here too - otherwise the
                    # call compiles and reads past the end of pnx_frame at runtime
                    if _off + 4 > frame_span[1]:
                        frame_span[1] = _off + 4
                    if _off < frame_span[0]:
                        frame_span[0] = _off
                    frame_used[0] = True
                hazards.append(
                    'tail bridge to 0x%x: %d of the callee\'s stack input(s) read from THIS unit\'s own '
                    'frame at [sp0+4k] (%s), because a tail call is a jmp and esp was never touched - the '
                    'words the original caller pushed are still the words the callee sees'
                    % (tgt, len(_from_frame), ', '.join(_from_frame)[:200]))
            supplied = head + take + _from_frame + supplied
            hazards.append('bridge target 0x%x: %d parameter(s) taken from the forwarded register '
                           'slots (%s), because the callee declares them and the bridge pushed only '
                           '%d word(s)' % (tgt, need, ', '.join(pool[:need])[:1600], len(values)))
        elif need < 0:
            # PASS 94: the OVER-supply side of the bridge arithmetic used to be a refusal, although this
            # path has the same left-to-right list pass 52 read for the call helpers (vendor
            # layout/cow_call.h: the LAST one pushed in the assembly is the FIRST argument), the same
            # callee, and a header that says exactly which of the carried values are its parameters. So
            # the leading `declared` values are the arguments and the tail is words the guest pushed that
            # this callee does not read as parameters - a reading of the callee, not a trim. Three guards
            # keep it honest: the surplus must be inside OVERSUPPLY_MAX (a huge surplus is a mis-read
            # site, and it stays the refusal), the callee's own header must AGREE with the registry
            # counter on how many plain parameters it has (in_/machine_/out_ positions and the block-entry
            # selector are not ours to hand, so they are excluded from the count), and the drop comes off
            # the END of the pushed words - never from the head, which carries the object and the entry
            # selector the callee must receive.
            _keep94 = declared - len(head)
            _surplus94 = len(supplied) - _keep94
            _hdr94 = callee_params(ent.get('header'), ent.get('name'))
            _plain94 = None if _hdr94 is None else [
                p for p in _hdr94
                if not p.startswith(('in_', 'machine_', 'out_')) and p != 'pnx_sp0_src'
                # PASS 141: `declared` counts the harness entry parameter for a block-entry target, so the
                # header side must count it too or the two sides are never comparable (24 rows were refused
                # for that, with the callee's declaration in agreement). A non-block-entry callee declares no
                # such parameter, so it stays excluded there and the old behaviour is untouched.
                and (p != 'pnx_entry' or (BRIDGE_ENTRY_ALIGN and bool(ent.get('block_entries'))))]
            # PASS 112: the cap guards a MIS-PARSED site, and for a bridge the callee's own declaration can
            # settle that instead of capping it. Read the highest pushed word the callee could read (see
            # bridge_surplus_ceiling) and only then let the surplus be larger than OVERSUPPLY_MAX.
            _bkeep112 = None
            _bwhy112 = ''
            if (not is_tail and _hdr94 is not None and _keep94 >= 0 and _surplus94 > OVERSUPPLY_MAX):
                _ceil112, _bwhy112 = bridge_surplus_ceiling(_hdr94)
                if _ceil112 is not None:
                    _cand112 = _ceil112 - len(head)
                    if 0 <= _cand112 < len(supplied):
                        _bkeep112 = _cand112
            if (_bkeep112 is None
                    and (_keep94 < 0 or _surplus94 <= 0 or _surplus94 > OVERSUPPLY_MAX
                         or _plain94 is None or len(_plain94) != declared)):
                problems.append('bridge target 0x%x declares %d input(s), the bridge hands %d%s'
                                % (tgt, declared, len(head) + len(supplied),
                                   (' (the declaration could not prove the surplus: %s)' % _bwhy112)
                                   if _bwhy112 else ''))
                return None
            if _bkeep112 is not None:
                _keep94 = _bkeep112
            _drop94 = supplied[_keep94:]
            supplied = supplied[:_keep94]
            if _bkeep112 is not None:
                hazards.append(
                    '0x%x: the bridge pushes %d word(s) for %s, whose own header declares parameters reaching '
                    'only %d of them, so the native call passes the leading %d and drops the trailing %d (%s). '
                    'The proof is the declaration, not a cap: a bridge list is the callee\'s trailing stack '
                    'arguments in C source order (vendor layout/cow_call.h: the LAST one pushed in the '
                    'assembly is the FIRST argument) and this generator names a callee stack argument arg_0xN, '
                    'resolved to pushed[N/4 - 1], so nothing above the ceiling can be read by that callee. '
                    'Pass 94 allows the same drop only within OVERSUPPLY_MAX (%d), because beyond that a '
                    'surplus is normally a mis-parsed site - here the callee says otherwise. Who pops the '
                    'dropped words is the C compiler, as it already is for cow_call_regs'
                    % (tgt, len(supplied) + len(_drop94), ent.get('name') or ('0x%08x' % tgt), _keep94,
                       _keep94, len(_drop94), ', '.join(v[:24] for v in _drop94)[:150], OVERSUPPLY_MAX))
            else:
                hazards.append(
                    '0x%x: the bridge carries %d pushed word(s) plus %d head parameter(s) but %s declares %d '
                'input(s), and its own header declares exactly %d plain parameter(s), so the native call '
                'passes the leading %d and drops the trailing %d (%s) as words this callee does not read '
                'as parameters; who pops them is the C compiler, as it already is for cow_call_regs'
                % (tgt, len(supplied) + len(_drop94), len(head),
                   ent.get('name') or ('0x%08x' % tgt), declared, len(_plain94),
                   _keep94, len(_drop94), ', '.join(v[:24] for v in _drop94)[:150]))
        else:
            supplied = head + supplied
        _at = ent.get('arg_types') or []
        _ht = callee_param_types(ent.get('header'), ent.get('name')) or []
        if len(_at) < len(supplied) and len(_ht) >= len(supplied):
            _at = _ht                      # the header is the callee's own declaration
        # A length mismatch here is not a disagreement about the callee UNLESS it is in this
        # direction. `arg_types` is the callee's whole declared signature, and two groups in it are not
        # the caller's to supply: the register OUT parameters (the shim's own `uint32_t *out_eax`
        # tail, counted by n_outs) and the object, which pass 9 types from the class table. The census
        # is one-sided - 599 clauses covered by n_outs, 35 by n_outs + self, and never once does the
        # callee declare FEWER types than we hand - so admitting exactly that much is arithmetic, not
        # a guess. Anything beyond it is a missing type, and we still refuse with the count named.
        _outs = int(ent.get('n_outs', 0) or 0)
        # Four groups in the callee's declaration are not the caller's to hand positionally, and the
        # machinery fills every one of them: the register OUTPUTS (the shim's own `uint32_t *out_eax`
        # tail, admitted in pass 12), the OBJECT (typed from the class table, pass 9), the register
        # INPUTS (`in_eax` ..., appended by the same loop that appends the outputs at line 2793,
        # typed uint32_t by the entry, and filled from the values the call helper named at the site),
        # and the ENTRY parameter of a block-entry unit (this pass). The first version of this rule
        # counted two of the four, so 41 units whose only missing thing was a parameter the shim
        # supplies were refused for it. What is left over is still a missing type, and is still
        # refused with the count named.
        _ins = int(ent.get('n_in', 0) or 0)
        # the four groups the callee declares but the bridge does not hand positionally. Note the LAST
        # term is read from the entry, not from `entry_arg`: that local belongs to the block-entry rule
        # (patch_bridge_block_entry.py), and depending on it made this rule crash whenever that rule is
        # removed - which is precisely what that rules own negative arm does. Same value while both are
        # in (entry_arg is ['0u'] exactly when block_entries is set), no coupling when one is out.
        # PASS 114: the four groups above are not the groups the CALLER must hand. The filler this call
        # immediately reaches (conv_args -> fill_reg_tail, :4642) also supplies the callee's x87 plumbing by
        # NAME (:1971), and records it as a hazard; those parameters are in the callee's declared type list and
        # are nothing the site pushes. Counted from the callee's own declaration, so nothing is admitted for a
        # callee that does not name them - and if the filler cannot supply one, conv_args still refuses below
        # with its own reason. The authority that decides is the one that fills.
        _names114 = callee_params(ent.get('header'), ent.get('name'))
        _plumb114 = bridge_plumbing_params(_names114)
        _slack = _outs + _ins + (1 if ent.get('self') else 0) + (1 if ent.get('block_entries') else 0) \
            + _plumb114
        if len(_at) and len(_at) - _slack > len(supplied):
            problems.append('bridge target 0x%x declares %d parameter type(s) for %d argument(s): '
                            '%d accounted for by its %d register out-parameter(s)%s, so %d typed '
                            'parameter(s) have no type in any table'
                            % (tgt, len(_at), len(supplied),
                               min(_slack, max(len(_at) - len(supplied), 0)),
                               _outs, ' and the object' if ent.get('self') else '',
                               len(_at) - _slack - len(supplied)))
            return None
        # the other direction needs no test here: `need < 0` above already refused a bridge that hands
        # more than the callee declares, so an over-supply cannot reach this line
        if _plumb114 and len(_at) - _slack <= len(supplied):
            hazards.append(
                '0x%x: %d of the parameters it declares are its own x87 plumbing (pnx_st / pnx_top / pnx_fcw), '
                'which fill_reg_tail supplies for every callee that declares them - this unit\'s x87 scratch '
                'slot, its stack top, and 0u for a control word its own body never reads outside the '
                'declaration. They are in the callee\'s declared list and are not words this site pushes, so '
                'the arity check above no longer counts them as missing; if the filler ever cannot supply one, '
                'that call refuses with its own reason' % (tgt, _plumb114))
        callee_headers.add(ent['header'])
        hazards.append('real call to the bridge target 0x%x (%s), %d argument(s)%s'
                       % (tgt, ent['name'], len(values), ' as a tail call' if is_tail else ''))
        # PASS 78: tell conv_args this is a tail bridge so it can name the callee's stack words from our own
        # frame. A CALL bridge keeps pushed=None and behaves exactly as before - new evidence only ADDS.
        # PASS 85: the bridge path was the ONLY conv_args caller not handed the machine-input hook, so a
        # bridge whose callee declares in_<reg> refused even when this unit already holds that register as
        # its own in_/machine_ parameter (build/diagnose_hook_85.py measured calls=1 with_fallback=0 here
        # against calls=9 with_fallback=9 on the direct path). Same hook, same safety: it is consulted only
        # under strict_inputs and only after the caller's declared/assigned lookup failed, so nothing that
        # ships today changes its text.
        # PASS 96: a CALL bridge has the pushed words in hand and never handed them over. `values` is the
        # array the bridge pushes - the comment above calls it "the callee's TRAILING (stack) arguments" -
        # and `arg_0xN` (this generator's own spelling of a callee stack argument, :2984) is named from that
        # list by pass 58, element N/4-1, because the helper list is left-to-right in C source order (vendor
        # layout/cow_call.h: the LAST one pushed is the FIRST argument). With None here the filler could not
        # look, so every such position died at 'neither a register slot we model nor a call argument' even
        # though the words were in the call site. A tail bridge keeps `[]`: a jmp leaves the caller's frame
        # standing, and pass 78/93 read it from there. Pass 58 still refuses, with its own reason, when the
        # site does not carry that many words - so a row that ships today cannot move.
        # PASS 231: hand the filler the register slots this bridge carries. `regs` is the site's own
        # (ecx, edx, eax) - the same three values the arithmetic above spends on positional parameters - and
        # fill_reg_tail names a callee's declared in_<reg> from regvals, which until now it could only do for
        # the direct helpers. A slot the site itself writes as 0u is left alone (the filler would put 0u there
        # anyway, so the text does not move and the row cannot change for the wrong reason), and for a method
        # the ecx slot IS the object that was already handed above, so it must not also be passed as an input.
        _rv231 = {}
        if BRIDGEREGS231:
            for _k231, _v231 in zip(('ecx', 'edx', 'eax'), [r.strip() for r in (regs or [])]):
                if _v231 and _v231 not in ('0u', '0'):
                    _rv231[_k231] = _v231
            if ent.get('self'):
                _rv231.pop('ecx', None)
        if _rv231:
            hazards.append(
                'bridge target 0x%x: %d of the register slot(s) this bridge carries (%s) are handed to the '
                'parameters the callee DECLARES as register inputs (%s), because that is what the guest put in '
                'those registers here; until now they reached the callee as the filler\'s typed zero'
                % (tgt, len(_rv231), ', '.join(sorted(_rv231)),
                   ', '.join('in_' + k for k in sorted(_rv231))))
        _conv = conv_args(ent, supplied, tgt, 'bridge',
                          pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),
                          reg_fallback=_machine_reg_input, regvals=(_rv231 or None))
        if _conv is None:
            problems.append('bridge target 0x%x reads/writes machine registers (n_in %s, n_outs %s)'
                            ': %s'
                            % (tgt, ent.get('n_in'), ent.get('n_outs'),
                               _conv_reason.pop() if _conv_reason else 'no reason recorded'))
            return None
        # PASS 154: the C compiler counts the callee's DECLARED parameter list, and this
        # path built the call from whatever conv_args returned. Passes 150/152 gave the
        # positional helper family the right to be bounded by the callee's own header; the
        # bridge emitter never got the matching check, so 100cff40 emitted 17 arguments to a
        # callee declaring 13 and 100ef4c0 emitted 3 to one declaring 2. Verified first
        # (build/align_150.py): the leading len(header) arguments ARE the declared
        # parameters, position by position - self, the stack words, the register slots, the
        # x87 plumbing, then out_* at the header's own out_ positions - and everything past
        # that has no parameter at all. So the surplus is dropped from the END only (the head
        # carries the object and the entry selector the callee must receive), and only within
        # OVERSUPPLY_MAX, because beyond that a surplus means the site was mis-parsed. The
        # header is the callee saying what its arguments are; no header, no change.
        _hdr154 = callee_params(ent.get('header'), ent.get('name'))
        if _hdr154 and len(_conv) > len(_hdr154):
            _surplus154 = len(_conv) - len(_hdr154)
            if _surplus154 <= OVERSUPPLY_MAX:
                hazards.append(
                    '0x%x: the bridge emits %d argument(s) for %s, whose own header declares %d '
                    'parameter(s), so the native call passes the leading %d and drops the trailing %d '
                    '(%s). The proof is the declaration, not a cap: the C compiler counts the callee\'s '
                    'parameter list, the dropped values sit past its end, and the leading ones line up '
                    'position by position with self / the stack words / the register slots / the x87 '
                    'plumbing / the out_ pointers. Who pops the dropped words is the C compiler, as it '
                    'already is for cow_call_regs'
                    % (tgt, len(_conv), ent.get('name') or ('0x%08x' % tgt), len(_hdr154),
                       len(_hdr154), _surplus154,
                       ', '.join(v[:24] for v in _conv[len(_hdr154):])[:150]))
                _conv = _conv[:len(_hdr154)]
        _call = '%s(%s)' % (ent['name'], ', '.join(_conv))
        if ent.get('ret') == 'void':
            return '(%s, %s)' % (_call, _callval(_call))
        return _call

    def bridge_stmt(repl, is_tail, standalone=True):
        # A tail bridge is the unit's last word: the callee's own ret returned for this entry.
        # `standalone` is whether the call was the whole statement: a bridge in the right-hand side of
        # a store or inside an `if` condition must NOT bring a ';' with it, and x64 said so three times
        # (`(f(&pnx_callee_eax), 0u);)` is not C) once the deficit rule started releasing those units.
        if not is_tail:
            return (repl + ';') if standalone else repl
        if ret_kind == 'void':
            return '%s;\n    return;' % repl
        return 'return %s;' % repl

    for _round in range(4):
        # RIGHT to left, so a replacement cannot invalidate the span of the next one. The key used
        # to be a[3], which is `is_tail` (a bool), not `s`: find_bridge_sites yields
        # (tgt, values, regs, is_tail, s, e). Sorting on the bool put the tail bridges first and
        # left the rest in ascending order, so a unit with two bridges rewrote the later one and then
        # used a span measured against the text that no longer existed - a bridge call landed INSIDE
        # another call's scratch slot and x64 read `call to undeclared function 'pnx'`
        # (0x102117e0, pass 17).
        sites = sorted(list(find_bridge_sites(out)), key=lambda a: a[4], reverse=True)
        if not sites:
            break
        changed = False
        for tgt, values, regs, is_tail, s, e in sites:
            repl = bridge_sub(tgt, values, regs, is_tail, s, e)
            if repl is None:
                continue
            tail = out[e:].lstrip()[:1]
            semi = (tail == ';')
            # Is this bridge the whole statement, or an expression inside one? The line so far decides:
            # only if nothing but indentation precedes it (and the call is followed by ';') is the call
            # a statement of its own, and only then may we write - or delete - a semicolon.
            _head = out[:s]
            _line_start = _head.rfind('\n') + 1
            standalone = bool(semi) and _head[_line_start:].strip() == ''
            if is_tail and not standalone:
                problems.append('a tail bridge to 0x%x sits inside an expression, not on a line of '
                                'its own (its return would land mid-expression)' % tgt)
                continue
            # bridge_stmt supplies its own ';' when it writes a statement, and the span ends just past
            # the ')' - so out[e] IS the original semicolon. Deleting it is only correct when we are
            # the ones that wrote a statement; otherwise the guest's ';' must stay where it was.
            new_text = bridge_stmt(repl, is_tail, standalone)
            _ate = semi and (standalone or is_tail)
            out = out[:s] + new_text + (out[e + 1:] if _ate else out[e:])
            changed = True
        if not changed:
            break
    # PASS 70: an indirect bridge that SURVIVED is a fact worth naming. Before this, those rows reached
    # the census as a shape with no cause, which is the unusable bucket this file's own comment at the
    # gate already complains about; the target expression goes in so the next pass can plan against it
    # instead of re-deriving it from vendor text.
    for _m70 in re.finditer(r'\bcow_bridge_indirect\s*\(', out):
        _i70 = _m70.end() - 1
        _d70, _j70 = 0, _i70
        while _j70 < len(out):
            if out[_j70] == '(':
                _d70 += 1
            elif out[_j70] == ')':
                _d70 -= 1
                if _d70 == 0:
                    break
            _j70 += 1
        if _j70 >= len(out):
            continue
        _a70 = split_args(out[_i70 + 1:_j70])
        _tt70 = re.sub(r'\s+', ' ', _a70[1].strip())[:60] if len(_a70) > 1 else '?'
        # PASS 80: stop blaming the TARGET when the target was nameable. 43 rows reached the census as
        # 'cannot name (COW_IMG(0x..))' while every guard in the finder passes and the callee is installed:
        # the real disagreement is that the bridge pushes hundreds of words for a callee declaring a handful,
        # which is a mis-read of the SITE (pass 52's own bound). Say which it is, or the next pass chases the
        # wrong thing - as this one nearly did.
        _lit70 = bool(re.fullmatch(r'(?:COW_IMG\(\s*)?0[xX][0-9a-fA-F]+[uU]?(?:\s*\))?', _tt70)) \
            or 'COW_ADDR_LIFT_' in _tt70
        if _lit70:
            problems.append('an indirect bridge with a LITERAL target (%s) survived: the site disagrees with '
                            'the callee by more than the over-supply bound, so this is a mis-read of the '
                            'pushes, not an unnameable target' % _tt70)
        else:
            problems.append('an indirect bridge to a target this pass cannot name (%s): a native unit must '
                            'call a function the compiler can see, so only a literal target becomes a real '
                            'call' % _tt70)

    out = CALL0.sub(call0_sub, out)

    # COW_IMG is a BOUNDARY in the harness (layout/cow.h:31: (CowAddr)((uint32_t)(va) + RD)). A load
    # or store through it was already turned into XI_GLOBAL by deref(); what is left is COW_IMG used
    # as a VALUE, and in a native unit a guest address is an integer until it crosses a boundary
    # macro - so the value form is just the address. Each one is a pointer-width decision: logged.
    def _cowimg(m):
        a = m.group(1).strip()
        if re.fullmatch(r'0[xX][0-9a-fA-F]+[uU]?', a):
            hazards.append('COW_IMG used as a value became the guest address %s' % a)
            return a.rstrip('uU') + 'u'
        ml = re.fullmatch(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', a)
        if ml:
            lit = lift_addr(a)
            if lit:
                hazards.append('COW_IMG(COW_ADDR_LIFT_%s) used as a value became %s'
                               % (ml.group(1), lit))
                return lit
        return m.group(0)                    # unknown argument: we do not know the address, so stop

    out = re.sub(r'COW_IMG\(\s*([^()]*?)\s*\)', _cowimg, out)

    # --- pass 53: the assignment-site crossing. Runs last among the body rewrites so the pointer-name
    # sets are final, and only on `int_local = pointer_name;` - the four recorded instances (two in
    # notes/PASS49_LISTED.csv, one in notes/PASS40_LISTED.csv, one block entry in 0x100016c0). Casts are
    # pass 43/47's; this is the shape they do not reach.
    # `_ptr_arg_names` is the set the call paths already trust: it folds in the object, the pointer
    # locals, the pointer parameters and every body declaration with a star. `star_declared_names` is
    # unioned again because this runs after those passes and the body has changed since.
    _ac_names = set(_ptr_arg_names or ()) | star_declared_names(out)
    out, _ac_n = assign_cross(out, _ac_names)
    # pass 74: the DECLARATION sibling of the crossing above, so `uint32_t A = self + 0x10u;` from the lift
    # does not become a pointer-to-integer error the moment the class is typed. Same name set, same position:
    # after every other body rewrite, so the pointer names are the ones the call paths settled on.
    out, _aci_n = assign_cross_init(out, _ac_names)
    if _aci_n:
        hazards.append('crosses %d pointer-to-integer DECLARATION(s) (int_local = declared_pointer [+-] '
                       'constant): the lift holds a guest ADDRESS in a 32-bit register, and typing the class '
                       'makes that initializer a pointer, so the base is crossed through uintptr_t in the '
                       'spelling the name-wrapping pass uses; a host address above 4 GB would not survive the '
                       '32-bit register, which is the pointer-width claim (types/HAZARDS.csv)'
                       % _aci_n)
    if _ac_n:
        hazards.append('crosses %d pointer-to-integer ASSIGNMENT(s) (int_local = declared_pointer): the '
                       'guest had a 32-bit register holding an address, so the machine\'s `mov` becomes a '
                       'crossing through uintptr_t rather than a pointer assignment x64 would reject'
                       % _ac_n)

    # --- pass 49: call through a runtime target. PLACEMENT IS PART OF THE RULE: it runs after the
    # COW_IMG-to-XI_GLOBAL rewrite above, because before it a function-pointer word still reads
    # `rd32(COW_IMG(0xX))`, which carries guest plumbing and would be refused by the predicate - the
    # first version of this rule sat by the constant-target loop and silently missed every global-word
    # target for exactly that reason (0x10320dae). It also runs before the leftover-plumbing gate, so a
    # call it converts stops being a tell. The two site finders stay disjoint (find_call_sites takes a
    # COW_IMG constant, this one takes only a form call_through_target admits), so the order cannot
    # steal a call from the other.
    for _round_vt in range(4):
        _vt_sites = sorted(list(find_indirect_call_sites(out)), key=lambda a: a[3], reverse=True)
        if not _vt_sites:
            break
        _vt_changed = False
        for _helper, _tgt, _tail, _s, _e in _vt_sites:
            _plan = indirect_helper_plan(_helper, _tgt, _tail, out)
            if _plan is None:
                continue
            _vargs, _vdropped = _plan
            _form = call_through_target(_tgt, out)
            # Which arguments are pointers, by EVERY source the generator itself uses: the text test
            # (`forward_is_ptr`) plus the type sets the call paths already rely on. Reading only
            # forward_is_ptr passed `self` raw into a uint32_t parameter and x64 said "incompatible
            # pointer to integer" (0x1003c700) - self is a pointer by its DECLARATION, not by its text.
            _vptr_names = set(_ptr_arg_names or ()) | star_declared_names(out)
            _vsorted = sorted((n for n in _vptr_names if n), key=len, reverse=True)

            def _v_is_ptr(_a, _vs=_vsorted):
                if forward_is_ptr(_a, out):
                    return True
                for _nm in _vs:
                    if re.search(r'(?<![\w.])%s\b' % re.escape(_nm), _a):
                        return True
                return False
            _vx, _vncross = [], 0
            for _a in _vargs:
                if _v_is_ptr(_a) and '(uintptr_t)' not in _a:
                    _vx.append('(uint32_t)(uintptr_t)(%s)' % _a)
                    _vncross += 1
                else:
                    _vx.append(_a)
            _vproto = ', '.join(['uint32_t'] * len(_vx)) or 'void'
            hazards.append(
                'call through a runtime %s: %s used as the target of a %s became a raw call over the '
                'value (%s as a function of %d argument(s)). The lift wrote that helper because the guest '
                'instruction was a call through this value, so the value IS the address; there is no '
                'callee to look up, so the prototype was declared from the values this site pushed and '
                'the call goes through uintptr_t. %s%s'
                % (_form[0], _tgt[:120], _helper,
                   ('slot %s' % ('0x%x' % _form[1])) if _form[0] == 'slot' else
                   ('word at 0x%x' % _form[1]) if _form[0] == 'global' else 'variable',
                   len(_vx),
                   ('The register value(s) the helper also filled (%s) do NOT travel through a C call '
                    'and were dropped rather than invented' % ', '.join(_vdropped)[:120])
                   if _vdropped else 'Every value the helper named is passed',
                   ', %d argument(s) crossed to integers' % _vncross if _vncross else ''))
            _vcall = '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)' % (
                _vproto, _tgt, ', '.join(_vx))
            if _helper == 'cow_tailcall':
                # A jmp, not a call: the callee ran on the caller's return address and returned for us,
                # so the native form is a return. The two questions are the ones the installed-callee
                # path asks (nativeize.py:3413 and :3494), and the same answers must hold here or the
                # line is not C.
                if out[_e:].lstrip()[:1] != ';':
                    # not a statement of its own: a `return` would land inside an expression
                    continue
                if _inside_return(out, _s):
                    # the lift's own `return` stays, so the call must be void-typed when this unit
                    # returns nothing: `return f();` in a void function requires f to be void
                    # (the installed path insists on exactly this at nativeize.py:3494).
                    _vin = _vcall
                    if ret_kind == 'void':
                        _vin = '((void (*)(%s))(uintptr_t)(%s))(%s)' % (
                            _vproto, _tgt, ', '.join(_vx))
                    hazards.append('0x%x: the tail call is already the operand of the unit\'s own '
                                   'return, so the native form is just the call%s and the guest return '
                                   'supplies the rest' % (tgt_of(_tgt),
                                                          ' (declared void, because this unit returns '
                                                          'nothing)' if ret_kind == 'void' else ''))
                    _vrepl = _vin
                elif ret_kind == 'void':
                    hazards.append('0x%x: tail call through a runtime target in a unit that returns '
                                   'nothing: the native form is the call followed by a bare return'
                                   % tgt_of(_tgt))
                    _vrepl = '%s; return' % _vcall
                else:
                    hazards.append('0x%x: tail call through a runtime target; the callee produced the '
                                   'value this unit returns, so the native form returns it. The target '
                                   'is a runtime address with no recorded signature, so the UNIT\'s '
                                   'return kind decided the shape - the judge decides the row'
                                   % tgt_of(_tgt))
                    _vrepl = 'return %s' % _vcall
            else:
                _vrepl = _vcall
            if _helper == 'cow_tailcall' and _vrepl.lstrip().startswith('return ') \
                    and (_inside_return(out, _s) or re.search(r'\breturn\s*$', out[:_s])):
                # the lift's own return is still there; a second one is not C. Read the TEXT at splice
                # time rather than trusting a flag computed earlier against a text since rewritten.
                hazards.append('0x%x: the tail rule dropped its own return because the site already '
                               'sits after one (the lift wrote `return cow_tailcall(...)`) - the '
                               'invariant is checked against the live text, not a flag' % tgt_of(_tgt))
                _vrepl = _vrepl.lstrip()[len('return '):]
            out = out[:_s] + _vrepl + out[_e:]
            _vt_changed = True
        if not _vt_changed:
            break

    if problems:
        uniq = sorted(set(problems))
        # the census IS the diagnostic: clipping the joined reasons at 150 characters cut sentences
        # mid-list and made a diagnosable class look undiagnosable (31 rows read as "no named
        # parameter"). The per-transpile cap below is 1200; match it here so the two do not fight.
        return None, None, None, '; '.join(uniq)[:3600]
    # `RD` is the lift's spelling of the IMAGE relocation delta (rt_reloc_delta), not the guest base.
    # It survived every previous pass because nothing rewrote it and the classifier did not name it, so
    # units carrying it were counted native while x64 could not read them (`switch (t1 - RD)`, 87 of
    # them once the trap rule released those units). Map it onto the distinctly named boundary macro.
    _rd = len(re.findall(r'(?<![\w.])RD(?![\w])', out))
    if _rd:
        out = re.sub(r'(?<![\w.])RD(?![\w])', 'XI_RD', out)
        hazards.append('uses the image relocation delta in %d place(s): the lift said RD '
                       '(rt_reloc_delta), which is NOT the guest base XI_BASE - see xi_native.h' % _rd)

    # any call to a `cow_*` runtime helper is the guest model leaking in, EXCEPT the bit/math
    # helpers our own header transcribes from the vendor's layout/cow_rise.h (cow_f2bits and
    # friends), which are plain arithmetic. `cow_append_string` shipped once because the list
    # below only named the helpers I happened to have seen.
    # arithmetic, not the guest model: the vendor's divide helpers take `g` only to raise a
    # divide error, so drop the `g` and use the transcribed version in xi_native.h. The lost fault
    # is recorded per unit; a state that hits it fails the row and the unit is listed.
    for _dn in ('divu64', 'modu64', 'divs64', 'mods64', 'divu', 'modu', 'divs', 'mods'):
        _pat = re.compile(r'(?<![\w.])cow_%s\s*\(\s*g\s*,\s*' % _dn)
        out, _nd = _pat.subn('xi_%s(' % _dn, out)
        if _nd:
            hazards_frame.append('uses xi_%s for cow_%s: the guest raised a divide error (#DE) '
                                 'here through rt_fatal; the native form returns 0 instead'
                                 % (_dn, _dn))
    # the gate reads a COPY WITH THE COMMENTS REMOVED: a unit's own header comment names itself
    # (`Name: cow_lift_10246930`), and the gate used to refuse a unit for its own name
    # --- COW_RET(site) is the vendor macro that hand-writes the RETURN-ADDRESS WORD for the next
    # guest call (layout/cow_call.h). A native call pushes a real return address, so the statement
    # has no meaning here - and COW_RET is not declared in a native unit, so leaving it is a
    # compile error. Removing it is a claim, so it is recorded.
    _ret_n = len(re.findall(r'^\s*COW_RET\s*\([^;]*\)\s*;\s*$', out, flags=re.M))
    if _ret_n:
        out = re.sub(r'^\s*COW_RET\s*\([^;]*\)\s*;\s*$', '', out, flags=re.M)
        hazards.append('%d COW_RET(site) statement(s) dropped: a native call pushes its own real '
                       'return address, the guest had to be told the one it would return to'
                       % _ret_n)
    # --- a name WE typed as a pointer, assigned an integer. The guest held a value in a register
    # that another unit dereferences; both claims are true of the same word, and the x64 build is
    # the place where they stop fitting. Cross it at the boundary with the declared type.
    for _nm, _ct in sorted(types.items()):
        if not _ct.endswith('*'):
            continue
        _pat = re.compile(r'(?m)^(\s*)%s\s*=\s*(?!=)([^;]+);\s*$' % re.escape(_nm))

        def _into_pointer(m, _nm=_nm, _ct=_ct):
            rhs = m.group(2).strip()
            if not rhs or rhs.startswith('(') and _ct.rstrip('*').strip() in rhs:
                return m.group(0)
            # ONLY a genuine pointer value may skip the crossing. The first version also asked
            # _is_ptr_expr(), which said yes to `((uint32_t)(uintptr_t)(ecx) & 0xFFFFFF00u) |
            # (uint32_t)cl` because the name ecx is a pointer - and left an integer assignment to a
            # pointer variable, which is the error this pass exists to remove. A bit mask or a bit
            # or makes the value an integer whatever the names inside it are.
            if 'XI_PTR' in rhs or 'xi_ld' in rhs:
                return m.group(0)
            if re.search(r'[&|^]|\b<<\b|\b>>\b', rhs):
                pass                                   # arithmetic on the bits: it is an integer
            elif _is_ptr_expr(rhs) and '(uintptr_t)' not in rhs:
                return m.group(0)
            hazards.append('assigns the integer value %s to %s, which another unit proved is an '
                           'address (%s): crossed at the single boundary'
                           % (rhs[:28], _nm, _ct))
            return '%s%s = (%s)(uintptr_t)(%s);' % (m.group(1), _nm, _ct, rhs)

        out = _pat.sub(_into_pointer, out)

    # A rewrite that wraps an expression can unbalance the statement it touched (three nested
    # `(uint32_t)(uintptr_t)` and a stray `)` is 'extraneous ) before ;' at x64). Better to refuse
    # the unit with the line quoted than to ship a file the compiler cannot read: the vendor lift
    # stays the reference and the cause lands in the map. Measured over the whole body, not line by
    # line - a call that spans four lines is balanced only at its end, and a line-wise test would
    # condemn every one of them.
    _bal = re.sub(r'/\*.*?\*/', ' ', out, flags=re.S)
    _bal = re.sub(r'//[^\n]*', ' ', _bal)
    # strings and chars carry parentheses that are not syntax (`rt_fatal(g, site, "smile :)"`) - they
    # must not decide this test, or the guard would refuse units that compile today (and cost gold)
    _bal = re.sub(r'"(?:\\.|[^"\\])*"', 'S', _bal)
    _bal = re.sub(r"'(?:\\.|[^'\\])*'", 'S', _bal)
    if _bal.count('(') != _bal.count(')'):
        _depth = 0
        _bad_line = ''
        for _ln_no, _ln in enumerate(_bal.splitlines(), 1):
            _depth += _ln.count('(') - _ln.count(')')
            if _depth < 0:
                _bad_line = 'line %d: %s' % (_ln_no, ' '.join(_ln.split())[:70])
                break
        if not _bad_line:
            _bad_line = 'the body ends with %d unclosed parenthesis(s)' % _depth
        return None, None, None, ('a rewrite of ours left unbalanced parentheses (%s)' % _bad_line)

    # --- a name the body reads with nothing declaring it is a compile error we are about to ship.
    # This is the compiler's own rule, applied here: seven register names, and for each one, is there
    # ANY declaration before the first use - a parameter, a machine input, a stack or frame argument,
    # or a declaration line? The register-hoist loop above cannot answer it (other passes have
    # already edited the body by then; that is how 'use of undeclared identifier edx' got shipped),
    # but the gate reads the text that is about to become a file.
    _already_declared = (set(param_names) | set(in_regs) | {v for v, _o in stack_args_vars}
                         | {v for v, _c, _w in frame_args.values()} | set(ptr_locals or [])
                         | set(ptr_params or []) | set(types) | {self_var} - {None})
    # --- PASS 162: a call line THIS station rewrote can sit above the declaration of a register it
    # passes, and then the gate below rightly condemns the unit for reading a name before it is
    # declared. build/undecl2_162.py dumped the text at that refusal: all 7 live rows are exactly
    # this, the USE line always carrying a fingerprint of our own rewrite and the DECL line a plain
    # binding. Lift the binding above the call - but only where it cannot change what it reads.
    _TY162 = (r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?'
              r'|unsigned(?:\s+int)?|size_t|short|int|char|float|double|bool)')
    _moved162 = []
    _lines162 = out.splitlines()
    for _rg162 in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
        if _rg162 in _already_declared:
            continue
        _u162 = _d162 = None
        for _i162, _l162 in enumerate(_lines162):
            _c162 = re.sub(r'/\*.*?\*/', ' ', _l162)
            if _u162 is None and re.search(r'(?<![\w.])%s\b' % _rg162, _c162):
                _u162 = _i162
            if _d162 is None and _i162 > 0 and re.search(
                    r'^\s*%s\s+%s\s*=' % (_TY162, re.escape(_rg162)), _c162):
                _d162 = _i162
                break
        if _u162 is None or _d162 is None or _d162 <= _u162:
            # strict: when the first mention of the register IS its own declaration nothing needs to
            # move, and reporting it in the hazard would claim a hoist that never happened (the
            # first cut listed esi this way on 0x100ac310)
            continue
        _use162 = re.sub(r'/\*.*?\*/', ' ', _lines162[_u162])
        _decl162 = _lines162[_d162]
        # only OUR rewrite; a vendor ordering stays the vendor's problem
        if not re.search(r'XI_CAST\(|xi_ld\d+\(|xi_st\d+\(|&pnx_callee_|\(uintptr_t\)', _use162):
            continue
        # same indentation, or hoisting would leave the block that owns it
        if (len(_decl162) - len(_decl162.lstrip())) != \
                (len(_lines162[_u162]) - len(_lines162[_u162].lstrip())):
            continue
        _m162 = re.match(r'^\s*(%s\s+%s\s*=\s*)(.*);\s*$'
                         % (_TY162, re.escape(_rg162)), _decl162)
        if not _m162:
            continue
        _rhs162 = _m162.group(2)
        # the binding has to be pure, and must not read anything the call writes
        if re.search(r'\b(?:cow|rt)_[a-z0-9_]+\s*\(', _rhs162) or re.search(r'=[^=]', _rhs162):
            continue
        _wrote162 = set(re.findall(r'(?<![\w.])(\w+)\s*=[^=]', _use162))
        _wrote162 |= {'pnx_callee_%s' % _r
                      for _r in re.findall(r'&pnx_callee_(\w+)', _use162)}
        _reads162 = set(re.findall(r'(?<![\w.])([A-Za-z_]\w*)(?![\w(])', _rhs162))
        if _reads162 & _wrote162:
            continue
        # and nothing the binding reads may be DECLARED between the two lines: hoisting above the
        # declaration that gives it a value is 'use of undeclared identifier', which is exactly how
        # the first cut of this rule withdrew 0x10049520 (it lifted a binding that reads `eax3`
        # above the line declaring eax3). STRICTLY between - the use line own assignments are
        # already covered by _wrote162 below.
        _between162 = '\n'.join(_lines162[_u162 + 1:_d162])
        _declared_between162 = set(re.findall(
            r'(?:%s)\s+([A-Za-z_]\w*)\s*[=;,)]' % _TY162, _between162))
        _declared_between162 |= {x for x in re.findall(r'\b([A-Za-z_]\w*)\s*=', _between162)}
        if _reads162 & _declared_between162:
            continue
        # and a binding that LOADS must not be lifted over a call: the call can write that memory,
        # and then the unit would read a value the guest never read at that point. Between the use
        # and the declaration - NOT counting the use line itself, whose call is the one we are
        # lifting above and whose outputs are the _wrote162 slots already checked - allow only our
        # own pure helpers (the station's own ARITH_PURE_CALLS list, not a copy of it); anything
        # else that looks like a call stops the hoist. build/guarddetail_162.py measured why: with
        # the use line included the guard saw the very callee it was lifting over and refused every
        # row, which made the rule inert.
        if re.search(r'xi_ld\d+\(|\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80)\s*\(', _rhs162):
            _skip162 = False
            _pure162 = ARITH_PURE_CALLS
            for _lb162 in _lines162[_u162 + 1:_d162]:
                _cb162 = re.sub(r'//[^\n]*', ' ', re.sub(r'/\*.*?\*/', ' ', _lb162))
                for _mm162 in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', _cb162):
                    # `if (`, `while (`, `for (`, `switch (` are control keywords, not calls, and
                    # build/guarddetail_162.py showed them refusing every hoist that crossed an
                    # ordinary branch.
                    if _mm162.group(1) in ('if', 'while', 'for', 'switch', 'return', 'sizeof',
                                           'do', 'else', 'case'):
                        continue
                    if _mm162.group(1) not in _pure162:
                        _skip162 = True
                        break
                if _skip162:
                    break
            if _skip162:
                continue
        _lines162.pop(_d162)
        _lines162.insert(_u162, _decl162)
        _moved162.append(_rg162)
    if _moved162:
        out = '\n'.join(_lines162) + ('\n' if out.endswith('\n') else '')
        hazards.append('hoisted the declaration of %s above a call line this station rewrote: the '
                       'guest held that value in the register already, the lift bound it below the '
                       'call only because the call was emitted as one expression, and the binding '
                       'reads nothing the call writes (the judge decides the row)'
                       % ', '.join(sorted(set(_moved162))))
        _already_declared |= set(_moved162)
    _body_nc = re.sub(r'/\*.*?\*/', ' ', out, flags=re.S)
    _body_nc = re.sub(r'//[^\n]*', ' ', _body_nc)
    for _rg in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
        if _rg in _already_declared:
            continue
        _u = re.search(r'(?<![\w.])%s\b' % _rg, _body_nc)
        if not _u:
            continue
        _d = re.search(r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned'
                       r'(?:\s+long)?|unsigned(?:\s+int)?|size_t|short|int|char|float|double|bool)'
                       r'\s+%s\s*[=;]' % _rg,
                       _body_nc) or _decl_statement(_body_nc, _rg)
        # the same adjacency flaw in a THIRD place, and this gate stands in for the compiler: a body
        # that declares `uint32_t i, w, kind, u, cx, esi;` was condemned for reading esi because the
        # type spelling is not touching the name
        if _d and _d.start() < _u.start():
            continue
        # PASS 181: the register was never bound, but the GUEST held it - it is the value this unit had at
        # entry, and this station already has a way to say that: a machine-register input. Register it here
        # (build_signature() runs after this gate, at :8200, so the parameter and the shim load both follow),
        # declare the local from it at function scope, and DEMOTE the later declaration to a plain assignment
        # so the two do not collide. The later binding keeps its position, so the value the guest put there
        # still arrives there; only the word the use reads is now the entry word, which is what it was.
        _pn181 = 'in_' + _rg
        _taken181 = (set(in_regs) | set(param_names) | set(out_regs) | _already_declared
                     | ({self_var} if self_var else set()))
        _ok181 = (_rg != self_var and _pn181 not in _taken181
                  and not re.search(r'(?<![\w.])%s\b' % _pn181, _body_nc))
        if _ok181:
            _dl181 = [_i181 for _i181, _l181 in enumerate(out.splitlines())
                      if re.match(r'^\s*(?:const\s+)?%s\s+%s\s*(?:=\s*[^;]*)?;\s*$'
                                  % (_TY162, re.escape(_rg)),
                                  re.sub(r'/\*.*?\*/', ' ', _l181))]
            if len(_dl181) != 1:
                _ok181 = False                       # two declarations: demoting one leaves the other
        else:
            _dl181 = []
        if _ok181:
            _lines181 = out.splitlines()
            _orig181 = _lines181[_dl181[0]]
            _mtxt181 = re.match(r'^(\s*)(?:const\s+)?%s\s+%s\s*(?:=\s*([^;]*))?;\s*$'
                                % (_TY162, re.escape(_rg)),
                                re.sub(r'/\*.*?\*/', ' ', _orig181))
            if not _mtxt181 or ',' in _mtxt181.group(0).split(_rg)[0]:
                _ok181 = False                       # a multi-name declaration is not ours to split
        if _ok181:
            _ind181, _rhs181 = _mtxt181.group(1), _mtxt181.group(2)
            _lines181 = out.splitlines()
            if _rhs181 is None:
                del _lines181[_dl181[0]]             # the top declaration covers it
            else:
                _lines181[_dl181[0]] = '%s%s = %s;' % (_ind181, _rg, _rhs181)
            # at THIS point in transpile(), out holds the STATEMENTS: the function header and its brace
            # are assembled later, so the first line ending in '{' is some nested block and a declaration put
            # there is invisible to a use outside it (measured on 0x10015bf0: clang said use of undeclared
            # identifier 'ecx' because the seed landed inside if (idx <= 3u) { ). Put it at the top of the
            # body, at that line's own indentation, and refuse rather than cut in front of a label or a case.
            _top181 = 0
            while _top181 < len(_lines181) and not _lines181[_top181].strip():
                _top181 += 1
            if _top181 >= len(_lines181):
                _ok181 = False                       # nothing to put anything before
            else:
                _head181 = _lines181[_top181].strip()
                # this station writes the brace of a control statement on its own line, so a body that opens
                # with `while (ecx != 0u)` has a head ending in ')' - ordinary function scope, and inserting
                # BEFORE it is right. What must be refused is cutting in front of something a jump can land on.
                if _head181.endswith('{') and '(' in _head181:
                    _top181 += 1                     # a definition line: the body begins after its brace
                elif re.match(r'^(case|default)\b', _head181) or _head181.endswith(':'):
                    _ok181 = False                   # a label or a case: a jump could land below the seed
        if _ok181:
            _ind2 = _lines181[_top181][:len(_lines181[_top181]) - len(_lines181[_top181].lstrip())] if _top181 < len(_lines181) else '    '
            _lines181.insert(_top181, '%suint32_t %s = %s;' % (_ind2, _rg, _pn181))
            in_regs[_pn181] = _rg
            out = '\n'.join(_lines181) + ('\n' if out.endswith('\n') else '')
            _already_declared.add(_rg)
            hazards.append(
                'takes %s as the machine-register input %s and seeds the local from it: this unit reads %s '
                'before anything writes it and never declares it, and the guest held that word at entry - the '
                'parameter the signature loop gives this unit is loaded from the Guest there (shim), so the '
                'use reads the entry value and the later binding still assigns what the guest assigned at its '
                'own point (the judge decides the row)' % (_rg, _pn181, _rg))
            _body_nc = re.sub(r'/\*.*?\*/', ' ', out, flags=re.S)
            _body_nc = re.sub(r'//[^\n]*', ' ', _body_nc)
            if os.environ.get('PNX_INREG181_DEBUG'):
                print('  [181] %s: seeded %s = %s and demoted its later declaration'
                      % (entry, _rg, _pn181))
            continue
        elif os.environ.get('PNX_INREG181_DEBUG'):
            print('  [181] %s: %s DECLINED (parameter %s free=%s, declarations seen=%d, splice ok=%s)'
                  % (entry, _rg, _pn181, _pn181 not in _taken181, len(_dl181),
                     'unknown' if len(_dl181) != 1 else 'see _top181'))
        return None, None, None, ('the body reads the register %s with nothing declaring it before '
                                  'the use (a pass removed or never emitted its declaration)' % _rg)

    # --- name WHAT was left behind before the gate condemns the unit. A bucket that says only
    # 'guest call helper' cannot be planned against; these clauses tell the next pass which import
    # or callee the unit waits on. The API name is free: the vendor lift puts it in a comment on
    # that very line (`/* kernel32.dll!GlobalAlloc */`).
    for _m in re.finditer(r'\bcow_(thiscall|thiscall_cdecl|cdecl|stdcall|fastcall|call_regs)\s*\(',
                          out):
        _i = _m.end() - 1
        _j = _balanced_args(out, _i)
        if _j < 0:
            continue
        _a = split_args(out[_i + 1:_j - 1])
        if len(_a) < 2 or _a[0].strip() != 'g':
            continue
        _tgt = _a[1].strip()
        _cmt = re.search(r'/\*\s*([\w.\-]+![\w@?]+)\s*\*/', out[_j:_j + 160])
        _mh = re.fullmatch(r'(?:rd32\(\s*)?(?:COW_IMG\(\s*|XI_GLOBAL\(\s*uint32_t\s*,\s*)'
                           r'0x([0-9a-fA-F]+)u?\s*\)+', _tgt)
        if _cmt:
            problems.append('import %s (through the IAT word the guest read) not answered natively'
                            ' (cow_%s)' % (_cmt.group(1), _m.group(1)))
        elif _mh:
            problems.append('callee 0x%s not native yet (cow_%s)' % (_mh.group(1), _m.group(1)))
        else:
            problems.append('call target %s not resolvable (cow_%s)' % (_tgt[:36], _m.group(1)))
    # `rt_fatal(g, addr, what)` is the vendor's switch-default trap, and the ONLY thing it uses `g`
    # for is to print the guest registers (vendor/runtime/runtime.c: log, optional hook, abort). A
    # native unit has no Guest to print and must not abort the harness, so it keeps the address and the
    # reason through XI_TRAP and loses the crash - the same trade xi_native.h already documents for the
    # divide helpers, with the same net: the loss is recorded per unit, and if a judge state reaches the
    # arm the row disagrees and the unit is listed instead of published. Every OTHER rt_ helper still
    # refuses by name (rt_cpuid, rt_call_indirect, rt_arg read or drive guest state).
    # `RT_DIVIDE(addr)` is not a helper to model, it is the vendors spelling OF the trap below:
    # vendor/runtime/guest.h:192 `#define RT_DIVIDE(addr) do { REGS_STORE; rt_fatal(g, (addr),
    # "divide error (#DE)"); } while (0)`. Expand it to that and let the rt_fatal rule handle it, so
    # the reason string comes from the vendor and not from me, and a native body never names a
    # Guest-only macro. Anything that does not match this shape is left alone and refused by name by
    # the gate a few lines below, which is the safe direction for a macro this file has not read.
    out, _n_rtdiv = re.subn(r'(?<![\w.])RT_DIVIDE\s*\(\s*([^,;()]+?)\s*\)\s*;',
                            r'rt_fatal(g, \1, "divide error (#DE)");', out)
    if _n_rtdiv:
        hazards.append('expands RT_DIVIDE in %d place(s) to the rt_fatal the vendor macro is defined '
                       'as (vendor/runtime/guest.h:192) so the trap rule below can turn it into '
                       'XI_TRAP; the lost abort is recorded there, and a judge state that reaches it '
                       'disagrees and lists the unit' % _n_rtdiv)

    _traps = []

    def _xi_trap(m):
        _traps.append(m.group(0))
        return 'XI_TRAP(%s, %s)' % (m.group(1).strip(), m.group(2).strip())

    out = re.sub(r'\brt_fatal\s*\(\s*g\s*,\s*([^,]+?)\s*,\s*("(?:[^"\\]|\\.)*")\s*\)',
                 _xi_trap, out)
    if _traps:
        hazards.append('loses the vendor trap in %d place(s) (%s): the arm now returns where the '
                       'original called rt_fatal and aborted, so a judge state that reaches it will '
                       'disagree and the unit is listed, not published'
                       % (len(_traps), _traps[0][:80]))
    for _m in re.finditer(r'\brt_([a-z_]+)\s*\(\s*g\s*[,)]', out):
        problems.append('runtime helper rt_%s (the guest model, not our code)' % _m.group(1))
    for _m in re.finditer(r'\bcow_(tailcall|frame|bridge_indirect|bridge_tail_[0-9a-f]{6,8}'
                          r'|bridge_[0-9a-f]{6,8}|take_float)\s*\(', out):
        problems.append('guest call shape cow_%s (not modelled by this pass)'
                        % _m.group(1).replace('bridge_', 'bridge '))

    # --- PASS 87: the residue sweep. Runs AFTER every call path has had its turn and immediately before
    # the gate derives _scan, so whatever it converts is what the classifier then sees. It takes only sites
    # still carrying a positional guest-call helper with a NON-literal target: the literal path owns
    # constants, tail helpers stay refused (their outputs would vanish), and a site still holding plumbing
    # is refused by the same guards that refused it earlier. Those rows are refused today, so there is no
    # shipped verdict to move - which is what makes relaxing the pass-49 stand-down safe here and nowhere
    # else.
    _LATE87[0] = True
    try:
        for _round87 in range(2):
            _sites87 = sorted([s for s in find_call_sites(out) if isinstance(s[1], str)],
                              key=lambda a: a[3], reverse=True)
            if not _sites87:
                break
            _chg87 = False
            for _h87, _t87, _tl87, _s87, _e87 in _sites87:
                _rp87 = callN_sub(_h87, _t87, _tl87,
                                  tail_semi=(out[_e87:].lstrip()[:1] == ';'),
                                  in_return=_inside_return(out, _s87))
                if _rp87 is None or _rp87 == out[_s87:_e87]:
                    continue
                out = out[:_s87] + _rp87 + out[_e87:]
                _chg87 = True
            if not _chg87:
                break
    finally:
        _LATE87[0] = False
    # PASS 90: the popping x87 add. The vendor's cow_faddp (layout/x87.h) is pure arithmetic on two
    # doubles, and the native world now provides it (xi_native.h defines xi_x87_quiet and xi_faddp,
    # transcribed with the vendor's measured NaN evidence quoted in place). Rewrite the name so the unit
    # compiles against the native include path and the x87 label stops counting a helper we ship as guest
    # plumbing. Runs after every call path and before _scan, so the classifier sees what ships.
    out = re.sub(r'\bcow_faddp\s*\(', 'xi_faddp(', out)
    # PASS 164: FSCALE, the same admission one line down. The vendor definition is
    # layout/cow_rise.h:153 `static inline double cow_fscale(double x, double s)
    # { return ldexp(x, (int)trunc(s)); }` - two doubles in, one double out, no Guest, no memory -
    # which is exactly the test pass 90 wrote above for admitting a helper here. xi_native.h now
    # ships xi_fscale as its twin (<math.h> is already included there), so rewrite the name and stop
    # counting a helper we ship as guest plumbing. Same placement: after every call path, before
    # _scan, so the classifier sees what ships.
    out = re.sub(r'\bcow_fscale\s*\(', 'xi_fscale(', out)
    _scan = re.sub(r'/\*.*?\*/', ' ', out, flags=re.S)
    _scan = re.sub(r'//[^\n]*', ' ', _scan)
    _COW_OK = (r'(?:f2bits|bits2f|bits2d|i64d|i64|mulu|muls|qhi|qlo|dhi|dlo|entry_at|block_entry'
               r'|tick|lift_[0-9a-f]{6,8})')
    # these are not 'a vendor helper' - they are a guest call, the guest frame, and x87, and the
    # goal asks for the class blocking the most of the build, which needs the classes to be true
    # the CALL helpers are not 'a vendor helper': they are a guest call waiting for a callee, and
    # they already have their own labels below. Excluding them here is what keeps the biggest bucket
    # truthful, which is what 'take the class blocking the most of the build' depends on.
    _COW_CALLS = (r'(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs|call_va'
                  r'|call_regs_tail|call|bridge_indirect|bridge_tail_[0-9a-f]{8}'
                  r'|bridge_[0-9a-f]{8})')
    # x87 helpers the float rule owns; naming them there is where the next pass will look
    _COW_X87 = r'(?:faddp|fsubp|fmulp|fdivp|fcompp|fldcw|fstcw|fnstcw|finit|fxch)'
    _COW_OTHER = (r'(?:tailcall|frame|fsw_g|fsw|take_float|append_string'
                  r'|repne_scasb_find_zero|fn_[0-9a-f]{6,8})')
    if re.search(r'\brt_[a-z_]+\s*\(|\brd\d+\(|\bwr\d+\(|COW_IMG'
                 r'|\bcow_(?!' + _COW_OK + r'\b|' + _COW_OTHER + r'|' + _COW_CALLS + r'|'
                 + _COW_X87 + r')\w+\s*\('
                 r'|\bcow_(?:' + _COW_OTHER + r'|' + _COW_CALLS + r'|' + _COW_X87 + r')\s*\('
                 r'|\bg\b', _scan):
        # name the surviving shapes: 'guest plumbing' as a single bucket of 1,289 units cannot be
        # planned against, and the goal says take the class blocking the most of the build
        _SHAPES = (
            ('rd/wr field access', r'\brd\d+\(|\bwr\d+\('),
            ('image global COW_IMG', r'COW_IMG'),
            ('guest call helper', r'cow_thiscall|cow_cdecl|cow_stdcall|cow_fastcall'
                                  r'|cow_call_regs|cow_call_va'),
            ('generated bridge call', r'cow_bridge'),
            ('guest call (tail call)', r'\bcow_tailcall\s*\('),
            ('guest frame cow_frame', r'\bcow_frame\s*\('),
            ('x87 helper (docs/FLOAT_RULE.md)',
             r'\bcow_(?:fsw_g|fsw|take_float|' + _COW_X87 + r')\s*\('),
            ('guest call (indirect bridge)', r'\bcow_bridge_indirect\s*\('),
            ('guest call (direct call to another lifted unit)',
             r'\bcow_fn_[0-9a-f]{6,8}\s*\('),
            ('guest string helper (not modelled)',
             r'\bcow_(?:append_string|repne_scasb_find_zero)\s*\('),
            ('vendor helper call (not modelled)',
             r'\bcow_(?!' + _COW_OK + r'\b|' + _COW_OTHER + r'|' + _COW_CALLS + r'|'
             + _COW_X87 + r')\w+\s*\('),
            ('runtime helper (the guest model leaking in)', r'\brt_[a-z_]+\s*\('),
            ('bare Guest pointer g', r'\bg\b'),
            ('machine register g->', r'\bg->'),
            ('guest frame sp0/sp1', r'\bsp0\b|\bsp1\b'),
            ('Guest*', r'Guest\s*\*'))
        left = [t for t, pat in _SHAPES if re.search(pat, _scan)]
        # The label says WHICH shape survived; the fragment says what it actually is. Without the
        # text a bucket like 'guest call helper' cannot be debugged at all - this pass found the
        # fastcall/call_regs gap only by re-running the bodies through a probe.
        _snip = []
        for t, pat in _SHAPES:
            _m = re.search(pat, _scan)
            if _m:
                _snip.append('%s[%s]' % (t, re.sub(r'\s+', ' ',
                                                    _scan[max(0, _m.start() - 24):_m.start() + 56])))
        if os.environ.get('PNX_DUMP') == '1':
            # every earlier attempt at this problem was reasoning about text nobody could see. The
            # gate fires on `out`, so dump `out`: one file per refused entry, build/ is gitignored.
            _d = os.path.join(ROOT, 'build', 'native_dump')
            os.makedirs(_d, exist_ok=True)
            with open(os.path.join(_d, 'cow_%s.c' % entry), 'w', encoding='utf-8') as _fh:
                _fh.write(out)
        # name the CAUSE, not just the surviving shape: the call passes recorded in `problems` why
        # each call was left behind, and without it this class is an unusable bucket
        _why = 'guest plumbing left after rewrite: %s' % ','.join(left)
        if _snip:
            _why += ' ~ left: ' + ' | '.join(_snip[:3])
        if problems:
            _seen, _uniq = set(), []
            for _p in problems:
                if _p not in _seen:
                    _seen.add(_p)
                    _uniq.append(_p)
            # ' | ' not '; ': the census splits a cell on ';' to get one clause per cause, and a
            # wait that contained a semicolon was read as two causes (that is how 'cal' and ']'
            # became census entries)
            _why += ' | waits: ' + ' | '.join(_uniq[:6])
        # the waits section is the CAUSE; cutting it at 300 characters left the census reading
        # 'cal' and 'callee A' as if they were reasons (they were fragments of a truncated wait)
        return None, None, None, _why[:1200]
    for h in sorted(set(hazards)) + sorted(set(hazards_frame)):
        UNIT_HAZARDS.append((entry, cls, h))

    # --- signatures
    # PASS 249: decide the frame base here, before build_signature(), because that call turns a
    # registration into BOTH halves; deciding later would emit a body that names a parameter nobody
    # declared. Fail closed: only when the switch is on, the unit keeps a frame at all, and no other
    # installed unit calls it (a caller would have to supply the value - pass 199's guard).
    if sp0_as_value_on():
        # SP0VAL RELEASE: a unit takes its entry esp when it NEEDS it: it keeps a frame (the frame is the guest
        # stack now), or it hands an esp on (a call by name to a unit that takes one, a pnx_gcall_at). A unit
        # with neither keeps its signature, so the release does not churn units it cannot change. Callers are
        # re-rendered in the same release (tools/pnx_fixpoint.py), so pass 199's installed-callers guard is not
        # needed here.
        _uses_esp = re.search(r'pnx_esp\s*-\s*0x|\bpnx_gcall_at\s*\(|(?<![\w.])pnx_esp\s*[,)]', out or '')
        if frame_used[0] or _uses_esp or re.search(r'\bpnx_sp0_src\b', out or ''):
            sp0_as_value[0] = True
        else:
            out = re.sub(r'(?m)^\s*pnx_esp\s*=\s*pnx_sp0_src\s*[-+]\s*0x[0-9a-f]+u;\s*$', '    ;', out)
    args, marsh, _self_declared, outs, _sig_haz = build_signature()
    if _sig_haz:
        hazards_frame.append(_sig_haz)

    nm = names.get(entry, ('', ''))[0]
    tail_name = re.sub(r'[^0-9a-zA-Z_]', '', nm)
    if not cls_name:
        # no class to prefix with: keep the vendor name when it is a usable identifier so the
        # generated file still says what the function was called; otherwise coin one from the entry
        if _is_crt_name(tail_name):
            # xi_native.h pulls in <string.h>/<stdlib.h>, so a unit named `strcspn` collides with
            # the CRT's own declaration (eight units did). Namespace it like the reserved names.
            tail_name = ''
        if not tail_name or tail_name[0].isdigit():
            tail_name = 'fn_%s' % entry
        # A vendor name may start with '_' (the vendor is allowed to, the C implementation is not)
        # and then our file-scope symbol can collide with the CRT's own: `_errcode` is a real
        # libucrt symbol and made the whole x64 DLL fail to link. Namespace anything the
        # implementation reserves, and add the entry so two free functions that share a name
        # cannot collide with each other either.
        if tail_name.startswith('_') or tail_name in C_KEYWORDS:
            tail_name = 'free_%s_%s' % (tail_name.lstrip('_'), entry)
        fname = tail_name
    else:
        if not tail_name or norm(tail_name.split('_')[0]) != cls_key:
            tail_name = 'fn_%s' % entry          # the name does not agree with the oracle class
        fname = '%s_%s' % (cls_name, tail_name)
    if not fname or fname[0].isdigit():
        fname = 'fn_' + fname
    # PASS 206: a RE-RENDER must not rename an installed unit. The name is identity here: callers
    # `#include "<name>_<entry>.h"` and call `<name>`, and the release cannot re-render a row the station
    # REFUSES, so a callee that renames under a refused caller breaks the whole-tree build (measured this
    # pass: converting 0x1000d380 / 0x1000d630 off raw calls re-derived their names through the class-prefix
    # rule into CEnv_CEnv_ctor / CEnv_CEnv_UpdateStereoMode and left three refused callers with
    # 'CEnv_ctor_1000d380.h' file not found). The name the entry ALREADY publishes is the answer - this same
    # station produced it and it was compile-gated when written. Require the record to be self-consistent
    # (header == '<name>_<entry>.h') and fail closed to the derivation above whenever it is unusable.
    if os.environ.get('PNX_NAMESTABLE206', '1').strip().lower() not in ('0', 'off', 'no', 'false'):
        _rec206 = ((registry or {}).get(entry) or {}) if isinstance(registry, dict) else {}
        _sticky206 = (_rec206.get('name') or '').strip() if isinstance(_rec206, dict) else ''
        if (_sticky206 and _sticky206 != orig_fn
                and re.match(r'^[A-Za-z_][A-Za-z0-9_]*$', _sticky206)
                and _sticky206 not in C_KEYWORDS
                and not _sticky206.startswith('_')
                and not _is_crt_name(_sticky206)
                and _rec206.get('header') == '%s_%s.h' % (_sticky206, entry)):
            fname = _sticky206
    # PASS 203: the shim defines the vendor lift's own function name (`orig_fn`) as its Guest* entry, because
    # the vendor adapter block we emit into the shim calls it by exactly that name. When our unit ends up with
    # the SAME name - which happens when the lift names its function after the symbol rather than
    # cow_lift_<entry> and no oracle name is available - the judge's translation unit gets two definitions of
    # one name with different signatures (C2084 / C2197 'too many arguments'), and 84 of the 92 `arity` rows
    # have never reached a verdict for it. Namespace OUR function and leave the vendor's entry alone, so the
    # adapter text stays byte-identical and the shim's Guest* function is the only definition of orig_fn.
    if (os.environ.get('PNX_NAMECOLLIDE203', '1').strip().lower()
            not in ('0', 'off', 'no', 'false')
            and orig_fn and fname == orig_fn
            and entry not in [x.strip() for x in
                 os.environ.get('PNX_NAMECOLLIDE203_WITHHOLD', '').split(',') if x.strip()]):
        fname = '%s_native' % fname
    # --- a pointer that lands in an integer context is the pointer-width hazard itself: cast at
    # the point of the mix and record it, rather than letting the compiler be the one to notice.
    ptr_names = set(ptr_locals) | set(ptr_params)
    if untyped_self:
        ptr_names.add(untyped_self)

    def _fix_assign(lhs, rhs):
        if lhs in ptr_names:
            if _is_ptr_expr(rhs) or rhs.strip() == '0u' or rhs.strip() == 'NULL':
                return None
            # the reverse direction: a guest address (an int) becoming a pointer. Based ONCE, here.
            hazards.append('%s is assigned an address; the boundary macro at that point' % lhs)
            return '    %s = %s;' % (lhs, _xiptr('unsigned char *', rhs))
        if not _is_ptr_expr(rhs):
            return None
        hazards.append('%s holds an address in an integer context; cast through uintptr_t'
                       % rhs.strip()[:44])
        return '    %s = (uint32_t)(uintptr_t)(%s);' % (lhs, rhs.strip())

    def _int_casts(text):
        def sub_decl(m):
            r = _fix_assign(m.group(1), m.group(2))
            return r if r else m.group(0)
        # PASS 153: [^\S\n] and [^;\n], not \s and [^;]. re.M makes `^` match at each
        # line start, which is what this rule wants, but \s also matches NEWLINES and
        # [^;]+ crosses them freely - so a match could begin on one line and end at a `;`
        # on a later one. The replacement emits a SINGLE line built from the two captured
        # groups, so anything else inside that span silently disappeared, and
        # _fix_assign then wrapped whatever rhs survived in (uint32_t)(uintptr_t)(...):
        # a rhs of `self)` shipped `*out_ecx = (uint32_t)(uintptr_t)(self));`, which is the
        # unbalanced body the paren gate rightly refuses. Constrained to one line, the rule
        # can only ever be narrower - it removes a rewrite, it cannot invent one.
        text = re.sub(r'^[^\S\n]*(?:const\s+)?uint32_t\s+(\w+)\s*=(?!=)\s*([^;\n]+);\s*$',
                      sub_decl, text, flags=re.M)
        text = re.sub(r'^[^\S\n]*(\w+)\s*=(?!=)\s*([^;\n]+);\s*$', sub_decl, text, flags=re.M)
        if ret_kind != 'void':
            def sub_ret(m):
                if _is_ptr_expr(m.group(1)):
                    hazards.append('returns an address from a function that hands back uint32_t')
                    return '    return (uint32_t)(uintptr_t)(%s);' % m.group(1).strip()
                return m.group(0)
            text = re.sub(r'^[^\S\n]*return\s+([^;\n]+);\s*$', sub_ret, text, flags=re.M)
        return text

    out = _fix_int_casts(out)
    out = _int_casts(out)   # (uintptr_t) inserted around integer casts

    # --- a pointer used in an arithmetic or comparison position is the machine's int view of the
    # same thing. Cast it explicitly and record it; the address arguments of our own loaders are
    # masked first so a byte access does not become an integer one.
    if ptr_names:
        _OPS = r'(?:==|!=|<=|>=|<|>|\*|/|%|&|\^|\|)'

        def _mask_loaders(text):
            masks = []
            i = 0
            while True:
                j = text.find('xi_', i)
                if j < 0:
                    break
                k = text.find('(', j)
                if k < 0:
                    break
                d, e = 0, k
                while e < len(text):
                    if text[e] == '(':
                        d += 1
                    elif text[e] == ')':
                        d -= 1
                        if d == 0:
                            break
                    e += 1
                if text[j:k].strip() in ('xi_ld8', 'xi_ld16', 'xi_ld32', 'xi_ld64', 'xi_ldf32',
                                         'xi_ldf64', 'xi_st8', 'xi_st16', 'xi_st32', 'xi_st64',
                                         'xi_stf32', 'xi_stf64'):
                    masks.append(text[j:e + 1])
                    text = text[:j] + '\x01%d\x01' % (len(masks) - 1) + text[e + 1:]
                    i = j + 1
                else:
                    i = k + 1
            return text, masks

        def _ptr_as_number(text):
            text, masks = _mask_loaders(text)
            names = '|'.join(re.escape(n) for n in sorted(ptr_names, key=len, reverse=True))
            text = re.sub(r'\b(%s)\b(\s*%s)' % (names, _OPS),
                          lambda m: '(uint32_t)(uintptr_t)(%s)%s' % (m.group(1), m.group(2)), text)
            text = re.sub(r'(%s\s*)\b(%s)\b' % (_OPS, names),
                          lambda m: '%s(uint32_t)(uintptr_t)(%s)' % (m.group(1), m.group(2)), text)

            # int on the left, pointer on the right, with + or -. `pointer + int` and
            # `pointer - pointer` stay legal, so the direction is decided by the token to the LEFT
            # of the operator: if it is one of our pointers, leave the expression alone.
            def _sub_left(m):
                left, op, name = m.group(1), m.group(2), m.group(3)
                if name not in ptr_names:
                    return m.group(0)
                l = (left or '').strip()
                # Only rewrite when the thing on the left is a plain identifier we can name. The
                # first version substituted '0u' for an empty capture and ATE the text that was
                # really there (`xi_ld32(self + (54)) - self - 0x30u` lost its left operand), and
                # the loader masks make the preceding character a placeholder digit, not a ')'.
                if not re.fullmatch(r'[A-Za-z_]\w*', l or ''):
                    return m.group(0)
                if l in ptr_names:
                    return m.group(0)
                return '%s %s (uint32_t)(uintptr_t)(%s)' % (l, op, name)

            text = re.sub(r'(?:(\b[\w.]+)\s*)?([+\-])\s*\b(%s)\b' % names, _sub_left, text)
            hazards.append('cast a pointer subtracted FROM an integer through uintptr_t '
                           '(MSVC C2113; the machine subtracted a register holding an address)')
            for idx, body in enumerate(masks):
                text = text.replace('\x01%d\x01' % idx, body)
            return text

        before = out
        out = _ptr_as_number(out)
        if out != before:
            hazards.append('casts %s, which the body both dereferences and uses as a number, to '
                           'uint32_t at the number uses' % sorted(ptr_names)[:4])

    native_body = out.strip()
    # the frame the unit kept below its entry esp is now a host stack buffer; pnx_sp0 is the entry
    # esp inside it, and every emitted access is pointer arithmetic from there. Slack at both ends
    # because a pointer local may be moved about by the body before it is used as a base.
    if frame_used[0] and sp0_as_value[0]:
        # PASS 249: the base the accesses mean is the guest stack, and side A addresses it directly.
        # Zeroing a private buffer here is what made the two sides disagree about every pointer into
        # the frame, so no buffer is laid at all - the unit reads and writes what side A does.
        native_body = ('    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);\n'
                       + native_body)
    elif frame_used[0]:
        _lo = min([frame_span[0]] + list(frame_ptr.values()) + [0]) - 32
        _hi = max([frame_span[1], 8] + [frame_ptr[v] + 8 for v in frame_ptr]) + 32
        native_body = ('    unsigned char pnx_frame[%d];\n'
                       '    memset(pnx_frame, 0, sizeof pnx_frame);\n'
                       '    unsigned char *const pnx_sp0 = pnx_frame + %d;\n'
                       % (_hi - _lo, -_lo)) + native_body
    if vec_state[0]:
        for _v73 in vec_state[1]:
            hazards.append(_v73)
        # PASS 73: the register file, declared where the frame buffer is declared and zeroed the same
        # way. Eight MMX slots of 64 bits and eight SSE slots of the generated 16-byte lane union, so
        # the helper calls the lift already wrote take and return exactly the types they were written
        # for.
        native_body = ('    uint64_t pnx_mm[8];\n'
                       '    PnxXmm pnx_xmm[8];\n'
                       '    memset(pnx_mm, 0, sizeof pnx_mm);\n'
                       '    memset(pnx_xmm, 0, sizeof pnx_xmm);\n') + native_body
    # PASS 230: promote a void unit whose OWN vendor adapter takes the returned value (see
    # vendor_return_name230). ret_kind is set too, because the registry record is built from it at :9902 and the
    # reference stub's return type comes from the record - leaving one side of that pair on 'void' would put a
    # `uint32_t f(...)` header next to a `void f(...)` stub in the judge's own translation unit.
    _vr230 = voidret_promote230(txt, entry, native_body, ret_kind)
    if _vr230:
        ret_kind = 'u32'
        hazards.append('returns %s, the value the vendor unit returns and its own adapter hands to rt_return: '
                       'the contract comment says void, the adapter and the harness (which compares eax) do not, '
                       'so this unit returns it too (straight-line body, our own body assigns it)' % _vr230)
    rtype = 'void' if ret_kind == 'void' else 'uint32_t'
    if rtype == 'void':
        # PASS 61b: the old blanket rewrite dropped the WHOLE statement, so `return f(x);` became
        # `return;` and a call whose side effects are the point of the function disappeared - the unit
        # still compiled and still looked native. Keep the effect: an expression that contains a call is
        # hoisted in front of a bare return, which is what the guest's jmp-and-return-did-for-me did.
        # An expression with no call in it is a value being discarded, and that is what the rule did
        # before, unchanged.
        def _keep_call_61b(m):
            _ex = m.group(1).strip()
            if re.search(r'[\w)\]]\s*\(', _ex):
                hazards.append('a void unit returned the expression %s; the call is kept in front of a '
                               'bare return instead of dropping the statement' % _ex[:70])
                return '%s; return;' % _ex
            return 'return;'
        native_body = re.sub(r'\breturn\s+([^;]+);', _keep_call_61b, native_body)
    decl = '%s %s(%s);' % (rtype, fname, ', '.join(args))
    stem = '%s_%s' % (fname, entry)      # ONE name, used by the header file, the include lines,
                                         # and the shim - three sites that must agree
    header = ('/* generated by tools/nativeize.py from vendor unit cow_%s.c - do not hand edit */\n'
              '#pragma once\n#include "xi_native.h"\n#include "classes.h"\n%s\n' % (entry, decl))
    # A rise body may fall off the end without a return because the machine left the answer in
    # eax and rise keeps registers in locals. Appending `return 0u;` there INVENTS a value - that
    # is the 'why=eax with full block coverage' failure class. Return the eax local instead when
    # the body has one, and only fall back to 0 when it genuinely does not.
    if rtype != 'void':
        has_eax = re.search(r'\b(?:uint32_t|int)\s+eax\b', native_body) or re.search(
            r'\beax\s*=', native_body)
        fallback = '    return eax;\n' if has_eax else '    return 0u;\n'
        # A tail-jump path in the lift ends in a bare `return;` - the callee returned for us, so the
        # lift has no value to give - and that does not compile in a non-void function. The machine
        # would have left the result in eax, so claim that where the unit has such a local; the
        # alternative is 0u. Either way it is a CLAIM, logged, and the judge decides.
        _rv = 'eax' if has_eax else '0u'
        # statement level: rise writes short branches on one line (`if (x) { ...; return; }`), so a
        # line anchor leaves a mid-line bare return in place (its own control caught that)
        _bare = re.compile(r'(?<![\w.])return\s*;')
        n_tail = len(_bare.findall(native_body))
        if n_tail:
            native_body = _bare.sub('return %s;' % _rv, native_body)
            hazards.append('%d tail-jump return(s) had no value in the lift; they now return %s '
                           'and the judge decides' % (n_tail, _rv))
    else:
        fallback = ''
    _inc = ''.join('#include "%s"\n' % h
                   for h in sorted(callee_headers | extra_headers))
    if callee_headers:
        hazards.append('calls %d native unit(s) for real and includes their headers'
                       % len(callee_headers))

    def _host_ptr_expr(e):
        """Is this expression a HOST pointer (not merely a guest address kept in an int)?

        Narrow on purpose. A load such as `*(uint8_t *)(param)` is an INTEGER even though it is
        written with a cast, and treating it as a pointer made an invented local a pointer that the
        body then used in arithmetic. Only the things that really are host addresses count: the
        object, a pointer parameter or local we typed as a pointer, our own frame buffer, or a call
        to the boundary macro.
        """
        t = (e or '').strip()
        if not t:
            return False
        if t.startswith(('XI_PTR', 'XI_PTRP', 'XI_CAST', 'XI_GLOBAL')):
            return True
        if t.startswith('pnx_sp') or t.startswith('(') and 'XI_PTR' in t:
            return True
        if self_var and re.match(r'^%s(?:\s*[+\-])?' % re.escape(self_var), t):
            return True
        for _nm in (ptr_locals or {}):
            if re.match(r'^%s(?:\s*[+\-])?$' % re.escape(_nm), t):
                return True
        for _nm, _ct in (types or {}).items():
            if isinstance(_ct, str) and _ct.rstrip().endswith('*') \
                    and re.match(r'^%s(?:\s*[+\-][^+\-]*)?$' % re.escape(_nm), t):
                return True
        return False

    # a Ghidra lift can use a local whose declaration a rewrite consumed; an undeclared name is a
    # compile error, so declare anything the body assigns at statement level and never declares
    _decl = set()
    for _a in args:
        _decl.add(_a.rsplit(' ', 1)[-1].lstrip('*'))
    for _m in re.finditer(r'(?m)^[ \t]*(?:const\s+)?(?!return\b|case\b|else\b|goto\b'
                          r'|break\b|continue\b|if\b|while\b|do\b)'
                          r'[A-Za-z_][\w ]*\s+\**([A-Za-z_]\w*)\s*(?:=|;|,)',
                          native_body):
        _decl.add(_m.group(1))
    # the regex above stops at the FIRST comma, so the tail of a comma list was invisible and we
    # declared those names again; this adds the rest of the list and keeps the original rule intact
    for _n in body_declared_names(native_body):
        _decl.add(_n)
    _need = []
    for _m in re.finditer(r'(?m)^\s*([A-Za-z_]\w*)\s*=[^=]|^\s*return\s+([A-Za-z_]\w*)\s*;',
                          native_body):
        _n = _m.group(1) or _m.group(2)
        if not _n:
            continue
        if _n in _decl or _n in ('return', 'if', 'else', 'while', 'case', 'default'):
            continue
        _need.append(_n)
        _decl.add(_n)
    if _need:
        _pre = ''
        for _n in _need:
            # an invented local is a VALUE: the body uses these in arithmetic and re-assigns them
            _mm = re.search(r'(?m)^\s*%s\s*=\s*([^;]+);' % re.escape(_n), native_body)
            if _mm and _host_ptr_expr(_mm.group(1)):
                native_body = native_body.replace(
                    _mm.group(0), '%s = (uint32_t)(uintptr_t)(%s);' % (_n, _mm.group(1)))
            _pre += '    uint32_t %s = 0u;\n' % _n
            hazards_frame.append('declares the local %s the lift used without declaring' % _n)
        native_body = _pre + native_body
    # a host pointer cast straight to a fixed-width integer truncates on x64; go through uintptr_t.
    # pass 43 added the star-declared names; pass 47 adds what that first version still missed, both of which
    # cost a unit in the census re-ask:
    #   * EVERY width. The loop used to match the literal `(uint32_t)`, so `(uint16_t)` on a `struct CTkTitle *`
    #     (1025bea0) and `(uint8_t)` on any pointer walked past it untouched.
    #   * POINTER PARAMETERS. star_declared_names reads declarations in the BODY; the names that failed are
    #     `self` and other pointer parameters, declared in the signature, so the set was empty for them
    #     (1019a470, `ecx = self;`). ptr_params is the caller-supplied set for exactly those names.
    # The compiler referees the result: a missed wrap or a wrong wrap both fail x64 and the gate sees them.
    for _nm in sorted(set([self_var] if self_var else []) | set(ptr_locals or {}) | set(ptr_params or {})
                      | {'pnx_sp0', 'pnx_sp1', 'pnx_frame'} | star_declared_names(native_body),
                      key=lambda s: -len(s)):
        if not _nm:
            continue
        def _cross47(m, _nm=_nm):
            # (TY)(uintptr_t) then ONLY the opening paren the source actually had. The old code always emitted
            # one, which balanced for `(uint32_t)(x - 4u)` but would have corrupted a bare `(uint32_t)x` by
            # opening a paren nothing closes.
            return '(%s)(uintptr_t)%s%s' % (m.group(1), m.group(2) or '', _nm)

        native_body = re.sub(
            r'\(\s*((?:u?int(?:8|16|32|64)_t|unsigned\s+(?:char|short|int|long)'
            r'|signed\s+(?:char|short|int|long)|size_t|ptrdiff_t))\s*\)\s*(\()?%s\b' % re.escape(_nm),
            _cross47, native_body)
    # a typed pointer in a numeric context is the pointer-width hazard itself: the guest held the
    # address in a register, so the native body needs its VALUE, taken through uintptr_t
    # PASS 169 arm 2: the OTHER consumer of the same fact. This is the pass that swaps XI_CAST -> XI_PTRP
    # when a name is the whole argument of a boundary macro (:320-322), and it builds its own name set from
    # self / ptr_locals / ptr_params - so the array name has to be added here too, or
    # `XI_CAST(unsigned char *, local_58)` stays a (uint32_t) cast of a pointer and x64 calls it
    # 'cast to smaller integer type uint32_t from uint8_t *'. Safe for elements: this pass's own pattern
    # refuses a name immediately followed by a subscript (`(?!\s*(?:->|\[|::))` at :214).
    native_body, _ptr_fixed = _ptr_arith_to_int(
        native_body,
        (set([self_var] if self_var else []) | set(ptr_locals or []) | set(ptr_params or [])
         | set(array_declared_names(native_body))))
    if _ptr_fixed:
        hazards_frame.append('converts a typed pointer to an integer value %d time(s) where the '
                             'guest used its address as data (through uintptr_t)' % _ptr_fixed)
    # PASS 148: the OTHER view of the same bytes. A member typed float because the guest loaded it with rdf32
    # may also be ANDed by the code - the machine held four bytes in a register and both readings are views of
    # them, but C cannot AND a float (x64: invalid operands to binary expression ('uint32_t' and 'float')). The
    # code wanted the BIT PATTERN there, so say so at the use site rather than re-typing the class: fields.csv
    # already recorded `float|arith(&+)|load:rd32|rdf32` for exactly these members (pass 140 measured 239 of
    # them latent). cow_f2bits is this project's existing authority for the conversion, copied from the vendor
    # so the judged side agrees; a new helper would be a second source of truth for one fact.
    _float_members148 = set()
    if FLOAT_BITS_ON and cls and layout is not None:
        _hit148 = layout.get(norm(cls))
        if _hit148:
            for _off148, _mm148 in ((_hit148[1] or {}) if isinstance(_hit148, tuple) else {}).items():
                if (_mm148.get('kind') or '') == 'float' and _mm148.get('name'):
                    _float_members148.add(_mm148['name'])
    if FLOAT_BITS_ON and _float_members148 and native_body:
        _base148 = re.escape(self_var or 'self')
        _wrapped148 = [0]
        for _n148 in sorted(_float_members148, key=len, reverse=True):
            _pat148 = re.compile(r'(?<![\w.>])(?:%s)\s*->\s*%s\b(?!\s*(?:\(|\[|->|\.|=))'
                                 % (_base148, re.escape(_n148)))
            _src148 = native_body

            def _rep148(m, _nm=_n148, _whole=_src148):
                # only where a bitwise operator touches it: that is the integer view of those bytes.
                # Scoped to the ENCLOSING LINE: a character window leaked into the neighbouring line and
                # wrapped a plain `eax = self->field_0x8;` only because the line above had a `&` - a
                # different claim, and wrong for a float use sitting next to an integer one.
                _ls148 = _whole.rfind(chr(10), 0, m.start()) + 1
                _le148 = _whole.find(chr(10), m.end())
                _seg = _whole[_ls148:(_le148 if _le148 >= 0 else len(_whole))]
                if not re.search(r'[&|^]|~\s*\(?', _seg):
                    return m.group(0)
                if 'cow_f2bits' in _whole[max(0, m.start() - 14):m.start()]:
                    return m.group(0)                  # already the pattern view
                _wrapped148[0] += 1
                return 'cow_f2bits(%s)' % m.group(0)

            native_body = _pat148.sub(_rep148, native_body)
        if _wrapped148[0]:
            hazards_frame.append(
                'reads %d float-typed member access(es) as their BIT PATTERN (cow_f2bits) because a bitwise '
                'operator is applied to them: the guest held those four bytes in a register and used both '
                'views, and a C conversion would change the value' % _wrapped148[0])
    # pass 36: the RETURN register can hold an address too. Six units from the callee install failed x64
    # with `incompatible pointer to integer conversion returning 'struct YmScheduler *'` because the lift
    # ends `return self;` in a function whose contract returns uint32_t - the guest genuinely put the
    # pointer in eax, so the value is wanted and it goes through uintptr_t the way every other
    # pointer-to-int crossing in this file does. FAIL CLOSED: only a name this generator typed as a
    # pointer, or one _host_ptr_expr recognises; a return that already crosses is left alone.
    if rtype == 'uint32_t':
        _ptr_ret_names = set([self_var] if self_var else []) | set(ptr_locals or {}) | set(ptr_params or [])
        for _nm in {m.group(1) for m in re.finditer(
                r'(?m)^\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\s+)*'
                r'[A-Za-z_]\w*\s*(?:(?:const|volatile)\s+)*\*\s*([A-Za-z_]\w*)\s*=', native_body)}:
            _ptr_ret_names.add(_nm)
        _ret_fixed = [0]

        def _ret_wrap(_m):
            _e = _m.group(1).strip()
            if _ret_crosses(_e, _ptr_ret_names, _host_ptr_expr):
                _ret_fixed[0] += 1
                return 'return (uint32_t)(uintptr_t)(%s);' % _e
            return _m.group(0)

        native_body = re.sub(r'(?m)^\s*return\s+([^;]+);$', _ret_wrap, native_body)
        if _ret_fixed[0]:
            hazards_frame.append('returns %d pointer value(s) through uintptr_t where the guest held an '
                                 'address in the return register (x64 refuses the bare conversion)'
                                 % _ret_fixed[0])

    if _callee_scratch:
        def _scratch_line(_v):
            if isinstance(_v, tuple):
                _nm, _ty, _zero = _v
                return '    %s %s = %s;\n' % (_ty, _nm, _zero)
            return '    uint32_t %s = 0u;\n' % _v
        native_body = ''.join(_scratch_line(v)
                              for _k, v in sorted(_callee_scratch.items())) + native_body
        hazards_frame.append('declares %d scratch local(s) for register values a callee writes that '
                             'this unit never reads' % len(_callee_scratch))
    # a rewrite that removes a statement can cut a vendor comment block in half (the tail-call
    # emitter did exactly that to 1028a040). This is the LAST place it can be fixed: after it, the
    # text is the file, and x64 cannot read past an unclosed comment.
    # --- a cast that wraps ONLY the base of a member access is the same defect arriving from a
    # different pass (line 3058 and the pointer-field crossing at line 2000 both write casts around
    # names). It is never what the guest did: the machine loaded the FIELD, so the cast belongs on
    # the value. Move the closing parenthesis across the postfix chain. If the shape is absent this
    # returns the text unchanged.
    def _repair_cast_base(body):
        names = sorted(set([self_var] if self_var else []) | set(ptr_locals or {})
                       | set(ptr_params or []), key=len, reverse=True)
        names = [n for n in names if n and re.fullmatch(r'[A-Za-z_]\w*', n)]
        if not names:
            return body, 0
        alt = '|'.join(re.escape(n) for n in names)
        cast = r'(?:\(\s*(?:u?int(?:8|16|32|64)_t|uintptr_t|intptr_t|size_t)\s*\)\s*)+'
        # `(casts)(name)` then the closes of the OUTER casts, then the postfix chain. The chain has
        # to end up inside the parentheses around the name; the outer closes stay where they are,
        # so the parenthesis count of the line never changes.
        pat = re.compile(r'(%s)\(\s*(%s)\s*\)((?:\)\s*)*)((?:->\s*\w+|\[[^\]\n]*\])*)'
                         % (cast, alt))

        def sub(m):
            post = (m.group(4) or '').strip()
            if not post:
                return m.group(0)                  # not a member access: leave the cast alone
            return '%s(%s%s)%s' % (m.group(1), m.group(2), post, m.group(3) or '')

        new, n = pat.subn(sub, body)
        return new, n

    def _cross_raw_addr_args(body, decl=''):
        """Cross pointer-typed arguments of the raw-address calls THIS generator wrote.

        Those calls carry a prototype of all-uint32_t because nothing declares the target (it is original
        code at a constant address), so every argument must be an integer. An argument that is a pointer -
        or arithmetic on one - has to cross. This runs late on purpose: the pointer type is only in the text
        after the typing passes, and asking the earlier rules to see a type that does not exist yet is what
        made the first two attempts change nothing.
        """
        ptr_names = set()
        for m in re.finditer(r'\bstruct\s+\w+\s*\*\s*([A-Za-z_]\w*)', body):
            ptr_names.add(m.group(1))
        for m in re.finditer(r'\*\s*([A-Za-z_]\w*)\s*(?:=|,|\)|;|\[)', body):
            ptr_names.add(m.group(1))
        # the pointer TYPES usually live in the SIGNATURE, which is assembled after this point
        # (`void f(struct XiAtelBuff *self, uint32_t arg1, uint32_t *out_eax)`), so the caller hands
        # the declared parameter list in as `decl` and it is scanned together with the body.
        for m in re.finditer(r'\bstruct\s+\w+\s*\*\s*([A-Za-z_]\w*)', decl or ''):
            ptr_names.add(m.group(1))
        for m in re.finditer(r'\*\s*([A-Za-z_]\w*)\s*(?:=|,|\)|;|\[)', decl or ''):
            ptr_names.add(m.group(1))
        ptr_names.discard('sp0')
        if not ptr_names:
            return body, 0
        count = [0]

        def _fix(m):
            proto, addr, argtxt = m.group(1), m.group(2), m.group(3)
            if not re.fullmatch(r'\s*uint32_t(?:\s*,\s*uint32_t)*\s*', proto or ''):
                return m.group(0)            # someone else decided this prototype; it is not ours to fix
            args = [a.strip() for a in split_args(argtxt)]
            out = []
            changed = False
            for a in args:
                one = re.match(r'^([A-Za-z_]\w*)$', a) \
                    or re.match(r'^([A-Za-z_]\w*)\s*(?:\+|-)\s*(?:0x[0-9a-fA-F]+|\d+)[uU]?$', a)
                if one and one.group(1) in ptr_names and '(uintptr_t)' not in a:
                    out.append('(uint32_t)(uintptr_t)(%s)' % a)
                    changed = True
                    count[0] += 1
                else:
                    out.append(a)
            if not changed:
                return m.group(0)
            return '((uint32_t (*)(%s))(uintptr_t)%s)(%s);' % (proto, addr, ', '.join(out))

        new = re.sub(r'\(\(uint32_t \(\*\)\(([^)]*)\)\)\(uintptr_t\)(0x[0-9a-fA-F]+u)\)'
                     r'\(([^;]*)\);', _fix, body)
        return new, count[0]

    native_body, _n_cross = _cross_raw_addr_args(native_body, ', '.join(args))
    # SP0VAL RELEASE: the esp form only where this unit has an esp (it took pnx_sp0_src); a unit without one has
    # no frame on the guest stack, so a callee pushed below its entry esp overwrites nothing of its own
    native_body, _n_gc = gcall_rewrite(native_body, at_esp=('pnx_esp' if sp0_as_value[0] else None))
    if sp0_as_value[0] and re.search(r'\bxi_st(?:8|16|32|64|f32|f64|80)\(pnx_sp0 \+ \(0\),', native_body):
        # SP0VAL RELEASE: [entry esp] is the RETURN ADDRESS. With a private buffer a store there was harmless; on
        # the guest stack it overwrites the word the caller returns through. The lift never stores there in a
        # sound walk, so such a store means the frame pass placed an esp move one line off (0x101d6850:
        # `wr32(g->esp, saved_esi)` after `g->esp = saved_esp - 4u` lands at +0 instead of -4). Refuse.
        return None, None, None, ('SP0VAL: the frame pass placed a store on the return-address slot [sp0+0] '
                                  '(an esp move it put one line off); on the guest stack that overwrites the '
                                  'return address, so the unit is not emitted')
    if sp0_as_value[0] and re.search(r'\bpnx_esp\b', native_body):
        # an earlier pass may have declared the name it did not know as a zero local: that is not an esp
        native_body = re.sub(r'(?m)^\s*uint32_t pnx_esp\s*=\s*0u?;\s*\n', '', native_body)
    if sp0_as_value[0] and re.search(r'\bpnx_esp\b', native_body) \
            and not re.search(r'\buint32_t pnx_esp\s*=', native_body):
        # SP0VAL RELEASE: this unit's shadow of g->esp, read only to hand callees their entry esp. Before the
        # lift's first move it starts BELOW everything this unit keeps on the guest stack, so a call made
        # before any move (or in a unit with no moves at all) can never push over the unit's own locals.
        _depth = 0
        if frame_used[0]:
            _depth = max(0, -min([frame_span[0]] + list(frame_ptr.values()) + [0]))
            _depth = (_depth + 3) & ~3
        _decl = ('    uint32_t pnx_esp = pnx_sp0_src - 0x%xu;\n' % _depth) if _depth \
            else '    uint32_t pnx_esp = pnx_sp0_src;\n'
        _m = re.search(r'^\s*unsigned char \*const pnx_sp0 = XI_PTR\(unsigned char \*, pnx_sp0_src\);\n', native_body,
                       flags=re.M)
        native_body = (native_body[:_m.end()] + _decl + native_body[_m.end():]) if _m else _decl + native_body
    if _n_gc:
        hazards_frame.append('GCALL PASS: %d call(s) through a constant or computed code address that is not a '
                             'native unit now go through pnx_gcall (the guest\'s own call door) instead of '
                             'jumping into the mapped image; register values were not known at these sites'
                             % _n_gc)
    if _n_cross:
        hazards_frame.append('crosses %d argument(s) of a raw-address call to an integer (the callee is '
                             'original code and the prototype this generator wrote for it is all-uint32_t, '
                             'but the value is arithmetic on a pointer in our own typed C - the guest '
                             'computed the same byte address)' % _n_cross)
    native_body, _n_castbase = _repair_cast_base(native_body)
    if _n_castbase:
        hazards_frame.append('moves %d cast(s) from the base of a member access onto its value '
                             '(a cast that wraps only `self` asks the compiler for a member of an '
                             'integer; the guest read the field)' % _n_castbase)
    _unbal = native_body.count('/*') - native_body.count('*/')
    if _unbal > 0:
        native_body = native_body.rstrip() + (
            '\n    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor '
            'comment) */\n')
        hazards_frame.append('closed %d unterminated vendor block comment(s) left by a rewrite'
                             % _unbal)
    _code = _strip_c_and_strings(native_body)
    if _code.count('(') != _code.count(')'):
        problems.append('parentheses do not balance after the rewrite (open %d, close %d) - a call rewrite '
                        'consumed the wrong span, so the unit is refused rather than shipped as an x64 '
                        'error; the vendor lift stays as the reference'
                        % (_code.count('('), _code.count(')')))
        return None, None, None, problems[-1]
    if _code.count('{') != _code.count('}'):
        problems.append('braces do not balance after the rewrite (open %d, close %d) - same reason, same '
                        'refusal' % (_code.count('{'), _code.count('}')))
        return None, None, None, problems[-1]
    # --- PASS 98: the sp0 parameter is plumbing, not a model, when nothing reads it.
    # The classifier refuses on the bare token sp0 (pnx_sp0 is fine - underscore is a word character), so a
    # unit that declares the frame parameter and never names it is refused for a parameter that does nothing.
    # build/sp0param_98.py measured the eight rows pass 97 withdrew: 8/8 declare sp0, 0/8 read it. It goes
    # from the native definition, its header and the shim's CALL of it, and STAYS in the shim's own signature
    # (param_decls), because that one is what the vendor's adapter calls and the vendor is read only. Checked
    # against _code - the comment-and-string-stripped body the paren guard above already computed - at the last
    # point the body can still change, so a later rewrite that starts using the frame keeps the parameter.
    _drop98 = [a for a in args if re.search(r'(?<![\w.])sp0\s*$', a.strip())]
    if _drop98 and not re.search(r'(?<![\w.])sp0\b', _code):
        args = [a for a in args if a not in _drop98]
        param_names = [p for p in param_names if p != 'sp0']
        decl = '%s %s(%s);' % (rtype, fname, ', '.join(args))
        header = ('/* generated by tools/nativeize.py from vendor unit cow_%s.c - do not hand edit */\n'
                  '#pragma once\n#include "xi_native.h"\n#include "classes.h"\n%s\n' % (entry, decl))
        hazards.append('dropped the sp0 parameter (%s): the body never names the frame, so the declaration '
                       'was the lift\'s plumbing left in our contract, not a frame model; the shim still '
                       'takes it because the vendor adapter calls it' % ', '.join(_drop98))

    # PASS 104: a cast on an assignment TARGET is not C. Fourteen of the twenty rows the release gate
    # withdrew this run failed exactly this way (build/group_gatefail_104.py): the lift stores through a
    # cast, the member rewrite makes it a typed field, and the int/pointer crossing then wraps the lvalue.
    # The crossing belongs on the value, and whether ANY crossing is needed is answered by the kind
    # types/fields.csv records for that field - goal step 1's own table, not a guess.
    # PASS 183 (part 1): this admission test had the SAME blind spot as the pattern inside the function -
    # it only matched a BARE target, so `(uint32_t)(uintptr_t)(self->field_0x5c) = ...` never got as far as
    # fix_cast_lvalue and the crossing stayed on the left. The optional `(` here only decides whether we
    # ASK; the function still fail-closes line by line.
    if re.search(r'^[ \t]*\(uint32_t\)\(uintptr_t\)\(?[A-Za-z_]\w*(?:->|\.)field_0x', native_body,
                 flags=re.M):
        # The class comes from the DECLARATIONS, not the body: at this point the parameters live in `args`
        # and are only spliced into the text at assembly, and the lift's body never repeats `struct X *self`.
        _parts104 = [a for a in args if isinstance(a, str)]
        if sig is not None:
            _parts104.append(sig.group(0) if hasattr(sig, 'group') else str(sig))
        _decl104 = ' '.join(_parts104) + '\n' + native_body
        _cls104 = None
        _md104 = re.search(r'struct\s+([A-Za-z_]\w*)\s*\*\s*self\b', _decl104)
        if _md104:
            _cls104 = _md104.group(1)
        else:
            _md104 = re.search(r'(?:uint32_t|void|int)\s+\w+\s*\([^)]*?struct\s+([A-Za-z_]\w*)\s*\*',
                               _decl104)
            if _md104:
                _cls104 = _md104.group(1)
        if not _cls104 and cls:
            # the oracle's own class for this entry, which is what classes.h declares for it
            _cls104 = str(cls).strip() or None
        native_body, _n104, _h104 = fix_cast_lvalue(native_body, _cls104)
        for _t104 in _h104:
            hazards.append(_t104)
        if _n104:
            hazards.append('moved %d cast(s) off an assignment target onto its value, using the kind '
                           'types/fields.csv declares for that field' % _n104)

    # PASS 111: the same mistake one station earlier - the value form of a frame address wrapped the
    # DECLARATOR of a frame-pointer declaration, which is not an expression at all (three clang errors, and
    # the row never compiles). Repaired only under the proof in fix_frame_declarator.
    native_body, _n111, _h111 = fix_frame_declarator(native_body)
    for _t111 in _h111:
        hazards.append(_t111)

    # PASS 105: a pop's esp advance, left as an assignment to a frame ADDRESS by the value rule, is not C and
    # is not observable here either - the frame is a fixed-offset buffer with a const base. Dropped only when
    # it is the sole value-use of that address in the body (measured 13/13 in build/price_popadvance_105.py).
    native_body, _n105, _h105 = drop_dead_esp_advance(native_body)
    for _t105 in _h105:
        hazards.append(_t105)
    if _n105:
        hazards.append('dropped %d esp advance(s) from a pop/push the frame rule had rendered as a value; '
                       'no other line reads the frame address as a value, so the advance moved nothing'
                       % _n105)

    def _note123(_t):
        # The flush of `hazards` into UNIT_HAZARDS happened ABOVE (nativeize.py:7087), so a claim recorded at
        # the final assembly - which is where pass 118 deliberately moved it, so the text proves it - reaches
        # the hazard table only if it is put in BOTH lists. Without this it is a comment, not a hazard.
        hazards.append(_t)
        UNIT_HAZARDS.append((entry, cls, _t))

    # PASS 118: record the 80-bit crossing HERE, where the text that is about to become a file proves it.
    # At the guard a load can still be removed by a later pass (the x87 rules drop an intermediate that never
    # reaches a store), and a hazard naming a call the unit no longer makes is precisely the signal that
    # invites a later pass to trust it.
    if 'xi_ld80(' in native_body:
        _note123(
            'reads an 80-bit x87 slot through xi_ld80: the loads map covers `rdf80`, and xi_native.h '
            'defines xi_ld80 as a line-for-line transcription of the vendor\'s own runtime/guest.h:354-383 '
            'conversion between the 10-byte encoding and a double, so the value comes from the same code '
            'the judged side runs.')
    if 'xi_st80(' in native_body:
        # PASS 123: recorded where the text proves it, not where the guard guessed it. The claim is the same
        # kind as the load's: the helper is this tree's transcription of the encoding the judged side uses,
        # and the store only got here because the destination was the sanctioned address form.
        _note123(
            'writes an 80-bit x87 slot through xi_st80: xi_native.h defines it as the transcription of the '
            'vendor\'s own runtime/guest.h conversion between the 10-byte encoding and a double, and the '
            'store reaches here only through the sanctioned address form (an 80-bit write to anything else '
            'refuses by name), so the unit writes the same bytes the judged side writes')
    native_body, _shared_regs = share_reg_words(native_body, args)
    if _shared_regs:
        _note123('shares its own register word(s) %s with the functions it calls (SHAREREG): the guest has one of '
                 'each, so a callee that declares out_<reg> reads this unit\'s value there and leaves its own'
                 % ', '.join(_shared_regs))
    native = ('/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c\n'
              '   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */\n'
              '#include "%s.h"\n%s\n%s %s(%s)\n{\n%s\n%s}\n'
              % (entry, stem, _inc, rtype, fname, ', '.join(args), native_body, fallback))
    tail = ''
    if x87_state:
        tail += ('    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];\n'
                 '    g->top = pnx_top_v;\n')
    _cb250_skip = []
    for r in outs:
        # PASS 250: the shim publishes what the UNIT claimed, not what the entry happened to hold. The
        # out_ local is seeded at entry, so copying one back that the body never wrote republishes the
        # entry value over anything a callee legitimately left in the Guest - side A has no such line.
        if (copyback250_on() and r in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
                and not out_claimed_250(native_body, r)):
            _cb250_skip.append(r)
            continue
        # a uint8 Guest field copied back from a uint32 out-parameter needs the cast the vendor's own
        # REGS_STORE uses, or we silently widen the guest's byte state to four bytes in the shim
        _cw = ('(uint8_t)' if r in ('cf', 'pf', 'af', 'zf', 'sf', 'of', 'df',
                                    'c0', 'c1', 'c2', 'c3', 'fswx')
               else ('(uint16_t)' if r == 'fcw' else ''))
        tail += '    g->%s = %sout_%s_v;\n' % (r, _cw, r)
    if _cb250_skip and os.environ.get('PNX_COPYBACK250_DEBUG', '').strip().lower() in (
            '1', 'on', 'yes', 'true'):
        print('[copyback250] entry=%s skipped copy-back for %s (shapes: %s)'
              % (entry, _cb250_skip,
                 [(r, ('never' if not re.search(_cb250_write_pat(re.escape(r)), native_body)
                       else 'noop-restore')) for r in _cb250_skip]), flush=True)
    if _cb250_skip:
        _note123('does not publish %s into the Guest: the body never claims %s (no write, or only the '
                 'entry-value restore our rewrite of the lift\'s `g->R = g->R;` no-op), and the shim seeds '
                 'out_ locals at entry, so a copy-back would overwrite what the callee left'
                 % (', '.join(_cb250_skip), ', '.join(_cb250_skip)))
    def _shim_arg(p):
        # the object, when the lift took it as a DECLARED parameter, was declared by the parameter
        # loop with the type our typing gave it, so the shim converts the guest value the same way -
        # not as uint32_t *, which is what the first version did while the native parameter is
        # `struct X *` (0x10057bd0, MSVC C2197 too many arguments, pass 16)
        if self_var and p == self_var and _self_declared:
            return (('XI_PTR(unsigned char *, %s)' % p) if untyped_self
                    else 'XI_CAST(struct %s *, %s)' % (layout_tag(cls_name), p))
        return ('XI_PTR(uint32_t *, %s)' % p) if p in ptr_params else p

    # PASS 202: build the shim's call as (name, expression) PAIRS, in the generators' own order, and then
    # ORDER THEM BY THE DECLARATION. The list below is the same set of values the old expression produced -
    # same generators, same _shim_arg - so a row whose declaration already agrees keeps a byte-identical shim.
    _pairs202 = []
    if block_entries:
        _pairs202.append(('pnx_entry', 'pnx_entry'))
    for _p202 in param_names:
        if _p202 != 'pnx_entry':
            _pairs202.append((_p202, _shim_arg(_p202)))
    if self_var and not _self_declared:
        _pairs202.append((self_var, self_var))
    for _v202, _o202 in stack_args_vars:
        _pairs202.append((_v202, _v202))
    for _off202, (_n202, _c202, _w202) in sorted(frame_args.items()):
        _pairs202.append((_n202, _n202))
    for _v202, _r202 in sorted(in_regs.items()):
        _pairs202.append((_v202, _v202))
    if sp0_as_value[0]:
        # PASS 249 second hunk: build_signature() declared the frame base as a parameter and
        # marshalled the seed above; the by-name call has to HAND it or the unit compiles short
        # one argument (8 of 8 rule rows died compile:C2198 before this line existed). The value
        # is the local the marshalling already declared in the shim - no new source of esp.
        _pairs202.append(('pnx_sp0_src', 'pnx_sp0_src'))
    for _r202 in outs:
        _pairs202.append(('out_%s' % _r202, '&out_%s_v' % _r202))
    if x87_state:
        _pairs202 += [('pnx_st', 'pnx_st_v'), ('pnx_top', '&pnx_top_v'), ('pnx_fcw', 'pnx_fcw_v')]
    # The declaration is the authority for ORDER (`args` is what the unit is defined with and what its header
    # publishes to callers), because C cannot catch a swap between two `uint32_t` parameters - which is
    # precisely why 2,829 rows compiled clean and failed only on the judge. A parameter's own name is the last
    # identifier of its declaration. Fail closed: only reorder when every declared name can be matched to a
    # distinct generated pair (a greedy first-match walk, so a name produced by two generators is still
    # resolvable); otherwise keep the generators' order, which is the pre-202 behaviour word for word.
    _decl202 = []
    for _a202 in args:
        _id202 = re.findall(r'[A-Za-z_]\w*', _a202)
        if _id202:
            _decl202.append(_id202[-1])
    _keys202 = [k for k, _x in _pairs202]
    _argv_list202 = [x for _k, x in _pairs202]
    if (os.environ.get('PNX_SHIMORDER202', '1').strip().lower()
            not in ('0', 'off', 'no', 'false')) and len(_keys202) == len(_decl202):
        _avail202 = list(_pairs202)
        _want202 = []
        _ok202 = True
        for _d202 in _decl202:
            for _i202, (_k202, _x202) in enumerate(_avail202):
                if _k202 == _d202:
                    _want202.append(_x202)
                    del _avail202[_i202]
                    break
            else:
                _ok202 = False
                break
        if _ok202 and not _avail202:
            _argv_list202 = _want202
    _argv = ', '.join(_argv_list202)
    if os.environ.get('PNX_SHIMORDER202_DEBUG', '').strip().lower() in ('1', 'on', 'yes', 'true'):
        print('[shimorder202] entry=%s reordered=%s\n   declares %s\n   keys     %s\n   calls    %s'
              % (entry, _argv_list202 is not None and _argv_list202 != [x for _k, x in _pairs202],
                 _decl202, _keys202, _argv_list202))
    shim_sig = ', '.join(['Guest* g'] + param_decls)
    if param_names:
        # Ghidra lift: the parameters arrive as real arguments; forward them unchanged
        marsh = ['    /* params arrive from the adapter: %s */' % ', '.join(param_names)] + marsh
    # The shim's return type is decided by what THEIR ADAPTER does with the call, not by the
    # contract comment: an adapter that writes `const uint32_t r = <fn>(g);` needs a value even
    # where the contract says ret=void, and one that calls it as a statement must not be handed one.
    adapter_wants_value = bool(re.search(r'=\s*%s\s*\(' % re.escape(orig_fn), adapter))
    if rtype == 'void':
        if adapter_wants_value:
            call = '    uint32_t r = (%s(%s), 0u);\n' % (fname, _argv)
            shim_ret, shim_tail = 'uint32_t', '    return r;\n'
        else:
            call = '    %s(%s);\n' % (fname, _argv)
            shim_ret, shim_tail = 'void', ''
    else:
        call = '    uint32_t r = %s(%s);\n' % (fname, _argv)
        shim_ret, shim_tail = 'uint32_t', '    return r;\n'
    # PASS 188: a TAIL-CALL entry must leave esp where the target's own `ret` left it. An entry that ends in
    # `jmp T` runs no epilogue of its own: T's `ret` pops OUR CALLER's return-address slot, so the original
    # arrives back at the caller one word higher than it entered. Our native body turns that jump into a plain C
    # call and returns normally, so nothing pops and side B resumes 4 bytes low (measured on 10152800: esp is the
    # ONLY mismatch, afault=0, first divergence at state 0, and its single callee is gold). 678 entries have this
    # shape and none of them is gold today, so this can only fix - see build/tail_esp188.py.
    #
    # Fail closed on the shape, not on a name: the vendor's own adapter must declare the tail call, must record
    # 0 pushes (any push changes the amount and is a different rule), and must not already WRITE g->esp (an
    # adapter that sets esp has told the esp story its own way). The test is a write, not a mention - every
    # adapter opens with `uint32_t sp0 = g->esp;`, which is a read and must not veto the rule (measured: a
    # mention test made this rule inert on all 678 rows).
    # PNX_TAILESP188=0 restores today's shim exactly.
    if (os.environ.get('PNX_TAILESP188', '1').strip().lower()
            not in ('0', 'off', 'no', 'false')
            and re.search(r'no epilogue|TAIL CALL: this entry ends in', adapter, re.I)
            and not re.search(r'g->esp\s*(?:\+=|-=|\|=|&=|\^=|\*=|/=|<<=|>>=|=[^=])', adapter)):
        _pm188 = re.search(r'(\d+) push\(es\)', adapter)
        if _pm188 and _pm188.group(1) == '0':
            # PASS 198: the one word pass 188 could see is the return-address slot; the target's own
            # `ret N` also pops the caller words it was given, and its lift says how many.
            _jm198 = _JMP198.search(adapter)
            _te198 = tail_stack_effect_198(int(_jm198.group(1), 16)) if _jm198 else None
            _pop198 = 4 + (_te198[0] if _te198 else 0)
            tail += ('    g->esp += %uu;   /* the target\'s own `ret` popped our caller\'s return-address'
                     ' slot%s: this entry ends in a jmp, so those words are gone when the caller'
                     ' resumes */\n'
                     % (_pop198,
                        (' and the %d bytes of caller words its ret names' % _te198[0])
                        if _te198 and _te198[0] else ''))
            hazards.append('tail-call entry: advanced g->esp by %d bytes in the shim so the caller '
                           'resumes where the target\'s ret left it (the lift did this by jumping, we '
                           'call and return)%s'
                           % (_pop198,
                              (', the amount read off the target\'s own lift (cleanup %d bytes / '
                               'rt_return agree)' % _te198[0]) if _te198 else ', one word - the '
                               'target\'s lift does not state a cleanup both ways'))

    # PASS 189: a tail call to a NAMED native callee goes through the harness's own call seam instead of a
    # direct host call. Evidence in the module docstring of build/patch_tailseam189.py and in
    # build/seam_exp3_188.py: side A's instrumented original reaches that callee through
    # `cow_stub_call(g, target, real)` (tools/cow/cowdiff.c), which LOGS the call (target + the four words
    # above esp) and lets the harness's stub table ANSWER it, so the callee's body never runs there and
    # cannot fault. Side B called our native callee directly: nothing logged it (the row died on `call
    # count`) and it always executed (89 of 176 judged rows in the family were `fault`). With the seam, both
    # sides log the same target and arguments and the esp dispute is the only thing left.
    seam_block = ''
    seam_target = None
    if (os.environ.get('PNX_TAILSEAM189', '1').strip().lower()
            not in ('0', 'off', 'no', 'false')
            and tail and re.search(r'g->esp \+= \d+u;', tail)
            and (re.search(r'ends in `?jmp 0x([0-9a-f]{8})', adapter, re.I)
                 or re.search(r'TAIL CALL: this entry ends in `?jmp 0x([0-9a-f]{8})', adapter, re.I))):
        _t189 = re.search(r'ends in `?jmp 0x([0-9a-f]{8})', adapter, re.I)
        _tgt189 = int(_t189.group(1), 16)
        _csign = (registry or {}).get('%08x' % _tgt189) or {}
        _cname = _csign.get('name') or ''
        _ctypes = _csign.get('arg_types') or []
        _calls = [m for m in re.finditer(r'(?m)^\s*\(\s*([A-Za-z_]\w*)\s*\((.*)\)\s*,\s*0u\s*\);\s*$',
                                         native)]
        if not _calls:
            _calls = [m for m in re.finditer(r'(?m)^\s*([A-Za-z_]\w*)\s*\((.*)\);\s*$', native)]

        def _split189(s):
            out, depth, cur = [], 0, ''
            for ch in s:
                if ch == '(':
                    depth += 1
                elif ch == ')':
                    depth -= 1
                if ch == ',' and depth == 0:
                    out.append(cur.strip())
                    cur = ''
                else:
                    cur += ch
            out.append(cur.strip())
            return [a for a in out if a]

        # PASS 190: the guard used to demand that the body contain exactly ONE call statement, which counted
        # the frame memset and the station's own macros as rivals and declined ~97 rows whose only real callee
        # call IS the tail. The honest requirement is about the CALLEE: exactly one call to it, and it is the
        # last call to it in the body, so what we route through the seam is the tail and not something earlier.
        _mine190 = [m for m in _calls if m.group(1) == _cname]
        _other190 = [m for m in _calls if m.group(1) != _cname]
        # a rival call to ANOTHER installed unit AFTER the tail would mean the tail is not last - refuse that
        _ok189 = bool(_cname and len(_mine190) == 1)
        if _ok189 and _other190:
            _pos190 = native.find(_mine190[0].group(0))
            for _o in _other190:
                _pn = native.find(_o.group(0))
                _nm_o = _o.group(1)
                _installed = any((x or {}).get('name') == _nm_o for x in (registry or {}).values())
                if _installed and _pn > _pos190:
                    _ok189 = False
                    break
        if _ok189:
            _args189 = _split189(_mine190[0].group(2))
            _ok189 = (len(_args189) == len(_ctypes) > 0 or (not _args189 and not _ctypes))
        if _ok189:
            for _t in _ctypes:
                _b = _t.replace('const', '').replace('unsigned', '').strip()
                if not (_b.endswith('*') or _b in ('uint32_t', 'int32_t', 'uint16_t', 'int16_t',
                                                   'uint8_t', 'int8_t', 'int', 'unsigned int',
                                                   'unsigned', 'size_t', 'uintptr_t')):
                    _ok189 = False
                    break
        if _ok189:
            _nm = 'pnx_tail_%08x_%s' % (_tgt189, entry)
            # the unit calls ONE function by name with plain uint32_t arguments - no Guest*, no cow_*, no
            # COW_IMG, so the classifier still calls this native typed C
            _pass = ', '.join('(uint32_t)(uintptr_t)(%s)' % a for a in _args189)
            native = native.replace(_mine190[0].group(0),
                                    ('    %s(%s);' % (_nm, _pass)) if _args189 else ('    %s();' % _nm),
                                    1)
            # the declaration goes in the unit's HEADER, not above its definition: the release gate names the
            # unit's function with the FIRST `(uint32_t|void) name(` in the text, and an extern placed before
            # the definition steals that match (measured: include-ok=False -> KEEP OLD)
            header = (header or '') + 'extern void %s(%s);' % (
                _nm, ', '.join('uint32_t a%d' % i for i in range(len(_args189)))) + chr(10)
            _decl = ', '.join('uint32_t a%d' % i for i in range(len(_args189)))
            _store = ''.join('    pnx_seam_a%d_%s = a%d;' % (i, entry, i) + chr(10)
                             for i in range(len(_args189)))
            _fwd = ', '.join('(%s)(uintptr_t)pnx_seam_a%d_%s' % (_ctypes[i] or 'uint32_t', i, entry)
                             for i in range(len(_args189)))
            # PASS 198: the seam substitutes a host C call for the machine's call+jmp, so it owes the
            # target's `ret`: the words it pops AND the eax it leaves. Both read off the target's own
            # lift and cross-checked against what this tree recorded for its signature; when either
            # disagrees, or the lift does not state it, the lines below stay exactly what they were.
            _te189 = tail_stack_effect_198(_tgt189)
            _pop198s = 4 + (_te189[0] if _te189 else 0)
            _leaves198 = (bool(_te189) and _te189[1] == 'u32'
                          and (_csign.get('ret') or '') == 'u32')
            _call198 = (('    g->eax = %s(%s);' % (_cname, _fwd)) if _leaves198
                        else '    %s(%s);' % (_cname, _fwd))
            _pop198_lines = ('    g->esp += %uu;   /* we ran the target ourselves, so we pop its '
                             'return-address slot%s the way its ret would have */'
                             % (_pop198s,
                                (' and the %d bytes of caller words its ret names' % _te189[0])
                                if _te189 and _te189[0] else ''))
            _L = chr(10)
            seam_block = _L.join([
                '/* PASS 189: the tail call to 0x%08x goes through the harness\'s own call seam, exactly as'
                % _tgt189,
                '   side A\'s instrumented original does (tools/cow/cowdiff.c cow_stub_call), so both sides',
                '   LOG the call and the harness\'s stub table may ANSWER it. If nothing answers, real() runs',
                '   our native callee and pops the word its ret would have popped - either branch equals A. */',
                'void cow_stub_call(Guest* g, unsigned target, GuestFn real);',
                'static Guest *pnx_seam_g_%s;' % entry,
            ] + ['static uint32_t pnx_seam_a%d_%s;' % (i, entry) for i in range(len(_args189))] + [
                'static void pnx_seam_real_%s(Guest *g)' % entry,
                '{',
                '    (void)g;',
                _call198,
                _pop198_lines,
                '}',
                'void %s(%s)' % (_nm, _decl),
                '{',
            ] + ['    pnx_seam_a%d_%s = a%d;' % (i, entry, i) for i in range(len(_args189))] + [
                '    cow_stub_call(pnx_seam_g_%s, 0x%08xu, pnx_seam_real_%s);' % (entry, _tgt189, entry),
                '}',
                '',
                '',
            ])
            # the shim's own marshalling records the guest the unit is running under, for the wrapper
            marsh = ['    pnx_seam_g_%s = g;   /* PASS 189: the seam wrapper needs the guest */' % entry] + marsh
            # pass 188's bare advance is now WRONG on this path: the harness's answer applies the pop, and
            # real() applies it when it runs. Keep exactly one.
            tail = ''.join(ln for ln in tail.splitlines(True)
                           if not re.search(r'g->esp \+= \d+u;', ln))
            hazards.append('tail call to 0x%08x routed through the harness call seam cow_stub_call so the'
                           ' call is logged and may be answered on both sides (the lift reached it the same'
                           ' way); our native callee runs only when nothing answers, and then pops the word'
                           % _tgt189)
            seam_target = _tgt189

    # include the .c, not just the .h: the prover's build compiles ONE TU per entry
    # (cow_<e>.c), so a sibling .c would never be linked (LNK2019 on our own function).
    if GCALL and 'pnx_gcall' in (native_body or ''):
        # GCALL PASS: pnx_gcall needs the row's Guest (runtime/pnx_gcall_judge.c); save and restore so a
        # nested shim reached through rt_call_indirect hands back the outer one
        call = ('    Guest *const pnx_gcall_prev = pnx_gcall_guest;\n    pnx_gcall_guest = g;\n' + call
                + '    pnx_gcall_guest = pnx_gcall_prev;\n')
    shim = ('/* generated shim: Guest marshalling + the vendor adapter, around our native body */\n'
            '#include "cow.h"\n#include "cow_call.h"\n#include "cow_rise.h"\n#include "%s.c"\n\n'
            '%s%s%s %s(%s)\n{\n%s\n%s%s}\n\n%s\n'
            % (stem, seam_block,
               ('extern Guest *pnx_gcall_guest;\n' if (GCALL and 'pnx_gcall' in (native_body or '')) else ''),
               shim_ret, orig_fn, shim_sig, '\n'.join(marsh), call, tail + shim_tail,
               adapter))
    sig = {'name': fname, 'header': '%s.h' % stem, 'self': bool(self_var),
           'untyped_self': bool(untyped_self), 'typed_class': bool(cls_name),
           'block_entries': bool(block_entries),
           'arg_types': [_arg_type(a) for a in args],
           # a parameter that IS the object is counted as the self, not as a plain argument too:
           # `declared = self + n_plain + n_stack` is what every caller compares its call site to,
           # and counting the object twice would make this unit look like it takes one more
           # argument than it does and refuse every call to it
           'n_plain': len([p for p in param_names if not (self_var and p == self_var)]),
           'n_stack': len(stack_args_vars) + len(frame_args),
           'n_in': len(in_regs), 'n_outs': len(outs), 'ret': ret_kind}
    # PASS 189: the unit no longer NAMES the callee (the shim's wrapper does), and the prover's
    # callee_closure scans the caller's text to decide what to link - so record the dependency where the
    # judge will find it instead of letting it link as LNK2019 'unresolved external' (measured).
    if seam_target is not None:
        sig['tail_seam'] = '%08x' % seam_target
    # LAST LINE OF DEFENCE. Refuse a body whose name is declared ONLY inside a comment and then used by
    # the code - the exact thing the compiler fails on - rather than counting comment markers, which fires
    # on legal nested /* inside a comment and would delete working units (measured: 3 units trip a marker
    # count, 1 of them is the real defect, and only 1 fails to compile). See build/patch_comment_guard.py
    # for the unit that made this necessary: a pass consumed a comment terminator and the declaration that
    # followed it, and the build lost the row to 'use of undeclared identifier'.
    def _swallowed_declarations(text):
        regions = []
        i, n = 0, len(text)
        while i < n - 1:
            if text[i] == '/' and text[i + 1] == '*':
                j = text.find('*/', i + 2)
                regions.append((i + 2, n if j < 0 else j))
                i = (j + 2) if j >= 0 else n
            else:
                i += 1
        code = text
        for a, b in regions:
            code = code[:a] + ' ' * (b - a) + code[b:]
        bad = []
        for a, b in regions:
            for m in re.finditer(r'(?m)^\s{2,}(?:const\s+)?[A-Za-z_][\w\s\*]*\b(\w+)\s*=\s*[^;]*;\s*$',
                                 text[a:b]):
                if re.search(r'(?<![\w.])%s\b' % re.escape(m.group(1)), code):
                    bad.append(m.group(1))
        return sorted(set(bad))

    _swallowed = _swallowed_declarations(native)
    if _swallowed:
        hazards_frame.append('declares %s only inside a comment but uses it in code: a pass consumed a '
                             'comment terminator and the declaration that followed it, so the unit would '
                             'not compile' % ', '.join(_swallowed))
        return None, None, None, ('the rewritten body declares %s only inside a comment and uses it in '
                                  'code (a pass consumed a comment marker and the text after it)'
                                  % ', '.join(_swallowed))
    _tag_note125(entry, cls, hazards, native, header)
    return native, header, shim, '', sig


def find_bridge_sites(text):
    """Every generated bridge call -> (target, [values], is_tail, span).

    The name carries the address (`cow_bridge_10311bf0`, `cow_bridge_tail_100279a0`); the arguments
    are the register values the machine held, and for the long form also the return address, the
    push count, the push array and the cleanup. Scanned with balanced parentheses so a nested call
    or an array literal inside an argument does not end the scan early.
    """
    for m in re.finditer(r'\bcow_bridge_(?:(tail_)?([0-9a-f]{8})|(indirect))\s*\(', text):
        is_tail = bool(m.group(1))
        # PASS 70: the indirect bridge carries its target in ARGUMENT 1 instead of in the name, and the
        # vendor declares nine arguments where the named bridges declare eight (layout/lifted_bridges.h:
        # cow_bridge_indirect(g, target, retaddr, npush, args, ecx_in, edx_in, eax_in, cleanup)). The
        # matcher used to know only the named form, so an indirect call was never yielded, never reached
        # bridge_sub, and left no cause behind - 237 rows sat in the census as `guest plumbing` with an
        # empty cause list.
        indirect = bool(m.group(3))
        tgt = None if indirect else int(m.group(2), 16)
        i = m.end() - 1
        depth = 0
        j = i
        while j < len(text):
            if text[j] == '(':
                depth += 1
            elif text[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(text):
            continue
        args = split_args(text[i + 1:j])
        if not args or args[0].strip() != 'g':
            continue
        if indirect:
            # PASS 70: a native unit has to call a function the compiler can NAME, so only a literal
            # target is taken - including the recompiler's own spellings COW_IMG(0x..) and
            # COW_IMG(COW_ADDR_LIFT_<hex>), which are literals wearing a hat. A vtable or register load
            # is left in place by hunk C, which records the reason. The remaining arguments are read
            # exactly as the named form reads its last seven, including the push-array spelling both
            # the vendor and our own earlier pass produce, and the count/array agreement test: if the
            # declared push count disagrees with the array we mis-read it, so we do not call it.
            if len(args) != 9:
                continue
            _t = args[1].strip()
            # PASS 80: the array is parsed BEFORE the target is judged, so a computed target is refused for the
            # target's own reason and not for an array we never got as far as reading. The literal path is
            # unchanged.
            _computed = False
            _mh = re.search(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', _t)
            if _mh:
                tgt = int(_mh.group(1), 16)
            elif re.fullmatch(r'(?:COW_IMG\(\s*)?0[xX][0-9a-fA-F]+[uU]?(?:\s*\))?', _t):
                tgt = int(re.search(r'0[xX][0-9a-fA-F]+', _t).group(0), 16)
            else:
                _computed = True
                tgt = _t                 # keep it as the EXPRESSION; bridge_sub emits the function-pointer call
            npush, arr, cleanup = args[3].strip(), args[4].strip(), args[8].strip()
            ma = re.fullmatch(r'\(\s*(?:const\s+)?(?:CowU32|uint32_t)\s*\[\s*\]\s*\)'
                              r'\s*\{\s*(.*?)\s*\}', arr, re.S)
            if not ma:
                continue
            inner = ma.group(1).strip()
            n_cnt = const_int(re.sub(r'\bu\b', '', npush))
            if n_cnt == 0:
                # PASS 72: the lift prints `{ 0u }` for an EMPTY push array, so with a declared count
                # of zero that single element is the convention, not a value. It is the COUNT that says
                # so - npush is the field the vendor declares in layout/lifted_bridges.h - and the old
                # code applied the empty reading unconditionally, which turned a bridge that hands ONE
                # pushed word whose value happens to be zero into ZERO words, and then the very count
                # check that follows refused the call in silence (87 of 178 calls on the 82 rows whose
                # sentence says a named bridge survived). The count check is left exactly where it was,
                # so a genuine disagreement between the count and the array is still refused.
                vals = []
            else:
                vals = split_args(inner) if inner else []
            if n_cnt is not None and n_cnt != len(vals):
                continue
            if _computed:
                _bi80 = bridge_indirect_plan(tgt, vals, [a.strip() for a in args[5:8]], False)
                if _bi80 is None:
                    continue
            yield tgt, vals, [a.strip() for a in args[5:8]], False, m.start(), j + 1
            continue
        if is_tail:
            # (g, ecx, edx, eax) - the tail bridge carries only forwarded registers
            if len(args) != 4:
                continue
            yield tgt, [], [a.strip() for a in args[1:4]], True, m.start(), j + 1
        else:
            # (g, retaddr, npush, args[], ecx, edx, eax, cleanup)
            if len(args) != 8:
                continue
            npush, arr, cleanup = args[2].strip(), args[3].strip(), args[7].strip()
            # the pushed words ARE the callee's stack arguments; the vendor prints `{ 0u }` for an
            # empty array, so that single element means zero values, not a value of zero
            # our OWN earlier pass rewrote CowU32 to uint32_t, so both spellings must be accepted -
            # requiring the vendor's is why 3,470 units reached the final gate with no cause named
            ma = re.fullmatch(r'\(\s*(?:const\s+)?(?:CowU32|uint32_t)\s*\[\s*\]\s*\)'
                              r'\s*\{\s*(.*?)\s*\}', arr, re.S)
            if not ma:
                continue
            inner = ma.group(1).strip()
            n_cnt = const_int(re.sub(r'\bu\b', '', npush))
            if n_cnt == 0:
                # PASS 72: the lift prints `{ 0u }` for an EMPTY push array, so with a declared count
                # of zero that single element is the convention, not a value. It is the COUNT that says
                # so - npush is the field the vendor declares in layout/lifted_bridges.h - and the old
                # code applied the empty reading unconditionally, which turned a bridge that hands ONE
                # pushed word whose value happens to be zero into ZERO words, and then the very count
                # check that follows refused the call in silence (87 of 178 calls on the 82 rows whose
                # sentence says a named bridge survived). The count check is left exactly where it was,
                # so a genuine disagreement between the count and the array is still refused.
                vals = []
            else:
                vals = split_args(inner) if inner else []
            if n_cnt is not None and n_cnt != len(vals):
                continue        # the count and the array disagree: we mis-read it, do not call it
            yield tgt, vals, [a.strip() for a in args[4:7]], False, m.start(), j + 1


def call_site_indirect_plan(helper, args, body=None):
    """Accept a positional guest-call helper whose TARGET is a run-time value, or None to refuse it.

    THE RELATIONSHIP THAT MATTERS: pass 49 already renders a call through a runtime target, and it does
    it BETTER - indirect_helper_plan (nativeize.py:867) splits the site into arguments to pass plus
    register values to forward, so the callee still gets ecx/edx/eax. My first version here fired first
    (find_call_sites runs in an earlier position) and PREEMPTED it, emitting a one-argument call where
    pass 49 emitted a two-argument one - can-fail caught it on 10001000/100014a0/100016c0, which the rule
    should never have touched. So this plan ASKS pass 49 and stands down whenever pass 49 claims the site:
    the rule below is the RESIDUE, not a competing path.

    The caller has already checked args[0] is the guest pointer. Returning the value list here means
    find_call_sites yields the site only if the plan that will render it agrees - a site yielded and then
    refused downstream leaves the tell in the body and the unit unshipped, which is how a pass quietly
    releases nothing while its census looks improved.

    Refused on purpose:
      - cow_tailcall: a jmp, not a call. Its outputs are the registers the guest left behind; through a C
        function pointer those are gone, and a tail whose result we dropped silently is worse than a
        refused unit.
      - a LITERAL target: the literal path owns constants. If one survived, we mis-read the pushes, and
        pretending it is "an unnameable target" would ship the mis-read (the lesson of pass 80 hunk E).
      - anything pass 49 handles (see above).
      - any target or argument still carrying guest plumbing: the crossing must be provable in the body.
    """
    if helper == 'rt_call_indirect':
        # PASS 172: the vendors own spelling of an indirect call, which find_call_sites did not walk until
        # now. It is admitted HERE rather than deferred, for the reason this files own comment gives: the
        # deferral below stands down whenever pass 49 claims the site, and pass 49 sweeps VTABLE_HELPERS -
        # the cow_* family - so for THIS spelling it never had a turn. Deferring to a path that never ran is
        # how a site is orphaned with the helper still in the body (build/attribute_plan_87.py).
        if len(args) != 2:
            return None
        _t172 = args[1].strip()
        if not _t172 or _PLUMB.search(_t172):
            return None                                  # plumbing the crossing cannot prove
        if re.fullmatch(r'(?:COW_IMG\(\s*)?(?:0[xX][0-9a-fA-F]+|[0-9]+)[uU]?(?:\s*\))?', _t172):
            return None                                  # a literal is the literal paths business
        if call_through_target(_t172, body) is None:
            return None                                  # not a value this unit can name
        if re.search(r'(?<![\w.])REGS_(?:DECL|LOAD|STORE)\s*;', body or ''):
            # The vendor wraps an indirect call in its register-save scaffold (`REGS_DECL; ... REGS_LOAD;
            # REGS_STORE;`, vendor/runtime/guest.h:145-157) so the callee sees the registers as the original
            # left them. This file has a rule for the RT_DIVIDE use of REGS_STORE and none for the rest, so a
            # unit still carrying it cannot become native at all - refuse the site rather than hand a unit to
            # the release gate that the compiler will condemn for an undeclared macro (measured: 0x10260880,
            # x64 and x86 both: use of undeclared identifier REGS_DECL). Asked against the LIVE text, so a
            # scaffold another pass already rendered does not block the row.
            return None
        return []
    if helper == 'cow_tailcall' or helper == 'cow_thiscall_tail':
        return None
    if len(args) < 3:
        return None
    tgt = args[1].strip()
    if not tgt:
        return None
    if re.fullmatch(r'(?:COW_IMG\(\s*)?(?:0[xX][0-9a-fA-F]+|[0-9]+)[uU]?(?:\s*\))?', tgt):
        return None                      # literal: the literal path's business
    if _PLUMB.search(tgt):
        return None
    rest = args[2:]
    if not rest:
        return None
    for _a in rest:
        if _PLUMB.search(_a):
            return None
    # pass 49 owns a target it can name as a local/global, and forwards the register slots while doing it
    # - UNLESS pass 49 has already run and declined (the residue sweep sets _LATE87): deferring to a path
    # that has had its turn and passed is how a site ends up orphaned with the helper still in the body
    # (168 of 230 sites in the sample; build/attribute_plan_87.py).
    if not _LATE87[0]:
        try:
            if indirect_helper_plan(helper, tgt, rest, body) is not None:
                return None
        except Exception:                                            # noqa: BLE001
            return None          # if its predicate cannot be asked, do not compete with it
    return rest


def find_call_sites(text):
    """Every positional guest-call helper with a CONSTANT target -> (helper, target, args, span).

    cow_thiscall(g, COW_IMG(0xT), self, N, a1, a2) and cow_cdecl/cow_stdcall(g, COW_IMG(0xT), N, a1..)
    per vendor layout/cow_call.h. The argument list is scanned with BALANCED parentheses: a flat
    [^,()]* regex silently drops every call whose argument contains a cast or a nested call, and
    docs/CALL_REWRITING.md already records one probe that reported 0 constant targets because its
    regex missed a trailing 'u'.
    """
    # cow_fastcall and cow_call_regs were MISSING here while the gate's 'guest call helper'
    # pattern named them: the site was never seen, so it recorded no cause and the unit was
    # refused with a shape. The two are the biggest unplannable bucket in the tree (1,821 units).
    # cow_tailcall was missing here while the gate named it in its tell list: the site was never seen,
    # so it recorded no cause and the unit was refused with a shape - the same failure that hid
    # cow_fastcall/cow_call_regs until pass 8. Its arguments are (g, target, eax, ecx, edx): three
    # register VALUES and no pushed words, because this is a jmp.
    for helper in ('cow_thiscall_cdecl', 'cow_thiscall', 'cow_cdecl', 'cow_stdcall',
                   'cow_fastcall', 'cow_call_regs', 'cow_tailcall',
                   # PASS 172: `rt_call_indirect(g, target)` is the vendors spelling of an indirect call, and
                   # until now it was invisible here, so the site was never seen and the unit was refused by
                   # name at the gate below - the same missing-name failure that hid cow_fastcall and
                   # cow_call_regs until pass 8.
                   'rt_call_indirect'):
        for m in re.finditer(r'\b%s\s*\(' % helper, text):
            i = m.end() - 1
            depth = 0
            j = i
            while j < len(text):
                if text[j] == '(':
                    depth += 1
                elif text[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(text):
                continue
            args = split_args(text[i + 1:j])
            if not args or args[0].strip() != 'g':
                continue
            mt = re.fullmatch(r'COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)', args[1].strip())
            if mt:
                # args[2:] is (self,) + count + explicit values; drop the argument COUNT, which is the
                # helper's own bookkeeping and not a value
                yield helper, int(mt.group(1), 16), args[2:], m.start(), j + 1
                continue
            # PASS 82: the indirect target find_call_sites used to drop here ("an indirect target is the
            # next pass"). Yielded as the EXPRESSION, and only if the plan that will render it agrees;
            # callN_sub turns a string target into a call through a function pointer.
            _plan82 = call_site_indirect_plan(helper, args, text)
            if _plan82 is None:
                continue
            yield helper, args[1].strip(), _plan82, m.start(), j + 1


CALL0 = re.compile(r'\b(cow_stdcall|cow_cdecl|cow_thiscall|cow_thiscall_cdecl)\(\s*g\s*,\s*'
                   r'COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)\s*,\s*0u?\s*\)')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')


def _tag_note125(entry, cls, hazards, *texts):
    """Record, per unit, that it names a struct tag types/gen_classes.py had to rename (PASS 125).

    Claimed only where the rendered text really contains the tag - the header as well as the body, because the
    tag reaches a unit through the alias it declares (`typedef struct PnxCowFrameNetClock PnxFrameNetClock;`),
    not through the statements. Both hazard lists are written: the ordinary path flushes `hazards` into
    UNIT_HAZARDS long before the final assembly, and the hand-written-model path never had such a list at all.
    """
    for _c, _t in sorted(layout_map().items()):
        if _c == _t:
            continue
        if not any(re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(_t), x or '') for x in texts):
            continue
        _txt = ('names the class %s as `struct %s`: types/gen_classes.py emits that tag because the vendor '
                'declares `struct %s` in a header that shares the judge prover translation unit '
                '(cow_<entry>.c includes layout/cow.h and this unit includes classes.h) and C allows one '
                'definition of a tag; types/tag_map.json is the pair this unit was rendered against'
                % (_c, _t, _c))
        if hazards is not None and _txt not in hazards:
            hazards.append(_txt)
        if (entry, cls, _txt) not in UNIT_HAZARDS:
            UNIT_HAZARDS.append((entry, cls, _txt))


def load_registry():
    if os.path.exists(REGISTRY):
        try:
            return json.load(open(REGISTRY, encoding='utf-8'))
        except (OSError, ValueError):
            return {}
    return {}


def save_registry(reg):
    os.makedirs(os.path.dirname(REGISTRY), exist_ok=True)
    json.dump(reg, open(REGISTRY, 'w'), indent=1, sort_keys=True)


_AI_UNITS = None
_HEADER_PATHS = {}


def _header_path(name):
    """Path of a unit header by file name (they are unique by their address suffix)."""
    if not _HEADER_PATHS:
        for _dp, _d, _fs in os.walk(os.path.join(ROOT, 'src', 'native')):
            for _f in _fs:
                if _f.endswith('.h'):
                    _HEADER_PATHS[_f] = os.path.join(_dp, _f)
    return _HEADER_PATHS.get(name)


def _typed_unit_stays(cpath, hpath):
    """True when the unit on disk is true 64-bit code written by tools/type64. This generator writes 32-bit addresses;
    it must never write them over such a unit. PNX_KEEP_TYPED=0 restores the unconditional write."""
    if (os.environ.get('PNX_KEEP_TYPED') or '1').strip().lower() in ('0', 'off', 'no', 'false'):
        return False
    try:
        with open(cpath, encoding='utf-8', errors='replace') as fh:
            if '#define XI_TYPED' not in fh.read(400):
                return False
        with open(hpath, encoding='utf-8', errors='replace') as fh:
            return 'objects64.h' in fh.read(600)
    except OSError:
        return False


def _repaired_unit_stays(entry, path, header):
    """True when the file at `path` is a repaired unit the 32-bit judge proved (tools/pnx_ai.py installed it and
    listed it in notes/ai_units.json) and this render still emits the prototype it was proved with.

    Without this a render writes the generator's text over every repaired unit and the gold goes with it. The
    repair is dropped, and the generator's text written, as soon as either stops being true: the file is no
    longer the text that was installed, or the header changed (callers now pass something else).
    PNX_KEEP_REPAIRS=0 restores the unconditional write.
    """
    global _AI_UNITS
    if (os.environ.get('PNX_KEEP_REPAIRS') or '1').strip().lower() in ('0', 'off', 'no', 'false'):
        return False
    if _AI_UNITS is None:
        try:
            _AI_UNITS = json.load(open(os.path.join(ROOT, 'notes', 'ai_units.json'), encoding='utf-8'))
        except (OSError, ValueError):
            _AI_UNITS = {}
    rec = _AI_UNITS.get(entry)
    if not isinstance(rec, dict):
        return False
    try:
        import hashlib as _hl
        with open(path, 'rb') as fh:
            raw = fh.read()
        # The hash was taken of the file as the repair lane wrote it (CRLF on the Windows box). Git stores the
        # same file with LF, so a fresh checkout must match too, or its first render undoes every repair.
        lf = raw.replace(b'\r\n', b'\n')
        if rec.get('sha') not in (_hl.sha1(raw).hexdigest(), _hl.sha1(lf).hexdigest(),
                                  _hl.sha1(lf.replace(b'\n', b'\r\n')).hexdigest()):
            return False
        # line endings out: this text is LF, the header on disk is whatever the platform's text mode wrote
        if _hl.sha1(header.replace('\r\n', '\n').encode('utf-8')).hexdigest() != rec.get('hsha'):
            return False
        # ... and the functions it calls must still have the parameter lists it was proven against. A repaired
        # unit kept across a render that gave one of its callees a new parameter stops compiling (1020e7d0 on
        # main 3d925e381). Records written before this check carry no 'inc'; tools/pnx_render.py compiles every
        # kept unit after the render and writes those again.
        for _hn, _hs in (rec.get('inc') or {}).items():
            _hp = _header_path(_hn)
            if not _hp:
                return False
            with open(_hp, 'rb') as fh:
                if _hl.sha1(fh.read().replace(b'\r\n', b'\n')).hexdigest() != _hs:
                    return False
        return True
    except OSError:
        return False


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--class', dest='cls', help='only this class')
    ap.add_argument('--entries', help='comma list of hex entries')
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--all', action='store_true',
                    help='ignore build/eligible_v1.json and try every unit (transpile refuses what it cannot do)')
    args = ap.parse_args()

    layout = load_layout()
    names = {}
    with open(os.path.join(VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
            except KeyError:
                pass
    oracle = {}
    for line in open(os.path.join(VENDOR, 'names', 'original_names', 'oracle.jsonl'),
                     encoding='utf-8'):
        line = line.strip()
        if line:
            o = json.loads(line)
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '')] = o['class']

    wanted = None
    if args.entries:
        wanted = set(e.strip().lower() for e in args.entries.split(','))
    elig = os.path.join(ROOT, 'build', 'eligible_v1.json')
    if os.path.exists(elig) and wanted is None and not args.all:
        wanted = set(json.load(open(elig, encoding='utf-8'))['entries'])

    os.makedirs(JUDGE_SRC, exist_ok=True)
    registry = load_registry()          # so a call can target a unit we made native on an earlier pass
    done, refusals = 0, []
    kept_repairs = 0
    touched = set()                           # entries this run considered; see _write_report
    for fn in sorted(os.listdir(LIFTED)):
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
        if not m:
            continue
        e = m.group(1)
        if wanted is not None and e not in wanted:
            continue
        touched.add(e)
        cls = oracle.get(e)
        txt = open(os.path.join(LIFTED, fn), encoding='utf-8', errors='replace').read()
        probe = txt.split('/* COW_ADAPTER BEGIN')[0]
        # A unit with no class may still be nativeizable: a PURE function touches no object, so
        # there is nothing to type and nothing to get wrong. Without this, plain arithmetic callees
        # never become native and every caller of them stays refused forever.
        pure = not re.search(r'\b(?:rd8|rd16|rd32|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(', probe) and 'COW_IMG' not in probe
        # A class-less unit is worth trying when it is a pure computation OR it binds a `this`.
        # In the second case the object is still a pointer - only the field names are unknown - and
        # transpile turns it into `unsigned char *self` with typed byte accesses. 520 units were
        # waiting on callees nobody had ever tried, which was this filter, not the code.
        has_this = bool(re.search(r'^\s*const\s+uint32_t\s+self\s*=\s*g->(?:ecx|eax|edx|ebx)\s*;\s*$',
                                  probe, flags=re.M))
        # (The filter that used to sit here skipped class-less units that touch memory, which left
        # 594 units waiting on callees nobody had ever shown to the generator. transpile is
        # fail-closed, so that filter was only ever hiding work - and the board keeps typed and
        # untyped separate, so widening the net cannot inflate the typed number.)
        if not cls:
            cls = ''
        if args.cls and cls != args.cls:
            continue
        r = transpile(e, txt, layout, names, cls, registry)
        native, header, shim, why = r[0], r[1], r[2], r[3]
        sig = r[4] if len(r) > 4 else None
        if why:
            refusals.append([e, cls, why])
            continue
        outdir = os.path.join(NATIVE, cls if cls else 'free')
        os.makedirs(outdir, exist_ok=True)
        fname = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native).group(1)
        stem = '%s_%s' % (fname, e)           # must match the #include emitted above
        if _typed_unit_stays(os.path.join(outdir, '%s.c' % stem), os.path.join(outdir, '%s.h' % stem)):
            kept_repairs += 1                   # true 64-bit already (tools/type64): never written back to 32-bit
            open(os.path.join(JUDGE_SRC, 'cow_%s.c' % e), 'w', encoding='utf-8').write(shim)
            if sig:
                registry[e] = sig
            done += 1
            if args.limit and done >= args.limit:
                break
            continue
        open(os.path.join(outdir, '%s.h' % stem), 'w', encoding='utf-8').write(header)
        if _repaired_unit_stays(e, os.path.join(outdir, '%s.c' % stem), header):
            kept_repairs += 1                   # judged gold with this prototype: the render does not undo it
        else:
            open(os.path.join(outdir, '%s.c' % stem), 'w', encoding='utf-8').write(native)
        open(os.path.join(JUDGE_SRC, 'cow_%s.c' % e), 'w', encoding='utf-8').write(shim)
        if sig:
            registry[e] = sig
        done += 1
        if args.limit and done >= args.limit:
            break

    save_registry(registry)
    # The shell caps one command at about five minutes, so a full pass over 21,505 units is run in
    # chunks. PNX_APPEND=1 makes a chunk ADD to the two reports instead of clobbering the previous
    # chunk's; unset, the behaviour is exactly what it was.
    _append = os.environ.get('PNX_APPEND') == '1'
    # Both reports used to be opened 'w' unless PNX_APPEND=1, and that env var is the CHUNKED
    # driver's knob, not a promise a one-off call makes: `nativeize --entries <two units>` replaced
    # types/HAZARDS.csv (29,307 rows at HEAD) and build/native_refusals.csv - the blocker census the
    # board reads - with its own two rows, quietly (pass 16). Only a FULL run replaces a report now;
    # a narrower run keeps every row for an entry it did not consider and replaces the rows for the
    # entries it did, so it can neither wipe the table nor duplicate a row.
    _full = not (args.entries or args.cls or args.limit) and not _append

    def _write_report(path, header, rows):
        keep = []
        if not _full and os.path.exists(path) and os.path.getsize(path):
            with open(path, encoding='utf-8', newline='') as fh:
                for r in csv.reader(fh):
                    if not r or r[0] == header[0] or r[0] in touched:
                        continue               # old header, or this run has a newer answer
                    keep.append(r)
        with open(path, 'w', encoding='utf-8', newline='') as fh:
            w = csv.writer(fh)
            w.writerow(header)
            w.writerows(keep)
            w.writerows(rows)
        return len(keep) + len(rows)

    _n_haz = _write_report(HAZARDS, ['entry', 'class', 'hazard', 'why_it_matters'],
                           [[e, c, h, 'pointer width: 32-bit guest code moved addresses in ints']
                            for e, c, h in UNIT_HAZARDS])
    _n_ref = _write_report(REFUSALS, ['entry', 'class', 'why'], refusals)
    by = collections.Counter(r[2].split(' ')[0] + ' ' + r[2].split(' ')[1] for r in refusals)
    print('native units written : %d  -> src/native/' % done)
    if kept_repairs:
        print('repaired units kept  : %d  (notes/ai_units.json: judged gold, same prototype)' % kept_repairs)
    print('refused              : %d  -> build/native_refusals.csv (%d rows kept in the census,'
          ' %s)' % (len(refusals), _n_ref, 'full run replaced it' if _full else 'merged'))
    for k, c in by.most_common(8):
        print('   %6d  %s' % (c, k))
    return 0


if __name__ == '__main__':
    sys.exit(main())
