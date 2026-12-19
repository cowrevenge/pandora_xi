"""Pass 247: make the record's own fields say pass 247 (line splice between two unique anchors)."""
import py_compile

p = r'build/record_247.py'
L = open(p, encoding='utf-8').read().split('\n')

START = "    d['class'] = ("
END = "    d['board'] = head"
si = next(i for i, ln in enumerate(L) if ln.startswith(START))
ei = next(i for i, ln in enumerate(L) if ln.startswith(END))
assert si < ei, (si, ei)
# the four fields being replaced: class, group, rule, gold_before, gold_after, gold_note
print('replacing lines %d-%d (%d lines): %s'
      % (si + 1, ei, ei - si, [l.strip().split('=')[0].strip() for l in L[si:ei] if l.startswith('    d[')]))

BLOCK = """    d['class'] = ('pass 247 rule: the header/shim generation pair. 1,213 installed rows have a shim whose '
                  'by-name call disagrees with the header installed beside its unit - the whole '
                  'compile:C2198 class (361), all of C2197 (14) and C2440 (10), and 571 rows never booked '
                  'at all. The station is not the defect: one render agrees with itself 12 of 12 while the '
                  'files on disk disagree 11 of 12, so two generated files of two generations were left '
                  'beside each other (pass 242 widened headers and withheld rows without moving the shims '
                  'that call them)')
    d['group'] = ('Phase 3/1 boundary: the stale header-shim pair on the counted judge. Next lanes: the 40 '
                  'rows whose header declares a leaked callee local (param_1 28, sp0 8, void 3, dest 1), a '
                  'station header defect of its own; the no_adapter rows the isolated probe cannot see; and '
                  'the GCALL cohort reasons (fail/fault 3,048, fail/eax 414, fail/edx 191, callee-saved 190)')
    d['rule'] = ('SHIPPED: tools/shimalign247.py (new) wired into tools/judge_native.assemble() and '
                 'judge_x86() behind PNX_SHIMALIGN247 (=0 restores today word for word). Aligns a shim '
                 'by-name call to the installed header: adds in_<reg>/machine_<reg> reads, the out_ words, '
                 'and the station own x87 view (pnx_st_v/pnx_top_v/pnx_fcw_v seeded from g->st/top/fcw and '
                 'copied back; spelling copied from build/judge_src/cow_100016c0.c and validated against '
                 'runtime/guest.h); drops an argument the header does not declare with its copy-back. The '
                 'unit is never touched, machine rows are excluded, and nothing moves while a sabotage '
                 'control is in flight. 1,164 of 1,213 align, 0 left disagreeing, 1,158 aligned shims '
                 'well-formed. Seven arms in process PASS; the two-sided test says rows lost by the rule 0')
    d['gold_before'] = prev
    d['gold_after'] = gold_now
    d['gold_note'] = ('counted store 3,158 -> ' + str(gold_now) + ' while the pass ran, most of it the '
                      'drain; the rule is claimed only by the two-sided test (rows LOST BY THE RULE 0; 70 '
                      'in-class gold rows re-asked and still gold; 10009710 newly gold). It also removes a '
                      'proven infidelity in 1,164 marshalling files whether or not the verdict moves. '
                      + str(trusted) + ' of the gold is control-trusted')
"""
L[si:ei] = BLOCK.split('\n')[:-1]
open(p, 'w', encoding='utf-8', newline='').write('\n'.join(L))
py_compile.compile(p, doraise=True)
print('record_247 fields rewritten; compiles')
