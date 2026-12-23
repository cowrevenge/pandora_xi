/* src/native/include/xi_native.h - what a native typed-C unit is allowed to include.
 *
 * A native unit has NO Guest*, no rd32/wr32, no sp0 slots, no g->: those are the things the board
 * counts (tools/build.py classify()). This header is the only bridge to the original binary that a
 * native unit may use, and each bridge is a pointer-width hazard by construction, so each one is
 * named here and listed in types/HAZARDS.csv when a unit uses it.
 *
 * WHY THE BASE EXISTS. The 64-bit harness (and any 64-bit host) keeps guest memory in a reserved
 * 4 GB window and sets rt_guest_base - see vendor runtime/portable/gwin.c, which is a fork of
 * xi-on-anything, whose docs/layout.md documents the same design. So a guest address is an OFFSET
 * into that window, not a host pointer, and dereferencing one raw is exactly the "why=fault,
 * clean=0" we measured. On the 32-bit target the window collapses (GUEST_BASE 0, RD 0) and the
 * base is 0.
 *
 * The rule that keeps native units free of plumbing: base the address ONCE, at the boundary where
 * a guest address enters the native world (a global, or the this pointer built by the shim). From
 * then on it is an ordinary C pointer and `self->field` needs no macro at all. Adding the base at
 * every deref would be COW_IMG wearing a different hat - which is what we are removing.
 */
#ifndef PANDORA_XI_NATIVE_H
#define PANDORA_XI_NATIVE_H

#include <stdint.h>
#include <math.h>     /* the x87 units are the float code; they call libm */
#include <stddef.h>
#include <string.h>

typedef uint32_t xi_u32;
typedef uint16_t xi_u16;
typedef uint8_t xi_u8;

/* The window base. The harness declares and sets it when guest memory is mapped into a window
   (RT_GUEST_WINDOW is what the vendor's 64-bit build defines); otherwise guest addresses ARE host
   addresses and the base is zero. */
#if defined(RT_GUEST_WINDOW)
extern unsigned char *rt_guest_base;
#define XI_BASE ((uintptr_t)(rt_guest_base))
#else
#define XI_BASE ((uintptr_t)0)
#endif

/* A guest address becoming a usable pointer. USE THIS AT THE BOUNDARY ONLY, and let the rewriter
   log it to types/HAZARDS.csv: it turns a 32-bit value into a pointer, which is the pointer-width
   hazard the x64 gate exists to keep out of everything else. */
/* TWO BASES, AND THEY ARE NOT THE SAME NUMBER. XI_BASE above is rt_guest_base: the reserved 4 GB
 * window that holds GUEST memory. XI_RD is rt_reloc_delta (vendor/runtime/guest.h:148,
 * runtime.c:42 `rt_reloc_delta = runtime_base - rt_image_base`): the difference between where the PE
 * asked to load and where it actually did, which the lifts add to a STATIC image VA to make it a
 * runtime address - and subtract to go the other way. The jump-table form `switch (t1 - RD)` is that
 * subtraction: t1 is a runtime code address and the `case` labels are static VAs. Do not "simplify"
 * one into the other: on the 32-bit target the guest window collapses to 0 and the relocation delta
 * does not, so they are only equal by accident on one of the two builds we grade on. */
extern uint32_t rt_reloc_delta;
#define XI_RD ((uint32_t)rt_reloc_delta)

#define XI_PTR(type, guest_addr) ((type)(XI_BASE + (uintptr_t)(uint32_t)(guest_addr)))

/* The same boundary for a value that is ALREADY a host pointer: no 32-bit truncation and no second
   base, because its address was based once already. Feeding XI_PTR a pointer cast a live 64-bit
   address down to uint32_t, which -Wpointer-to-int-cast (once -Werror was spelled correctly)
   rightly refuses. */
#define XI_PTRP(type, ptr) ((type)(uintptr_t)(ptr))
#define XI_CAST(type, guest_addr) XI_PTR(type, guest_addr)
/* GCALL PASS: a call to a code address that is not a native unit goes through the guest's own call door, never by
   jumping into the mapped image. target is the static VA, mask says which of eax/ecx/edx carry a value
   (1/2/4), 8 runs the callee on the caller's entry frame (a tail jump), 16 says target is a runtime address
   the guest loaded (vtable slot, function pointer) rather than a static VA, n words follow. Defined by
   runtime/pnx_gcall_judge.c in the 32-bit judge and by runtime/pnx_gcall.c in the standalone DLL. */
#define PNX_GCALL_TAIL 8u
uint32_t pnx_gcall(uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx, uint32_t edx, unsigned n, ...);
/* SP0VAL RELEASE: the same door entered at the caller's own esp (a unit whose frame is on the guest stack) */
uint32_t pnx_gcall_at(uint32_t esp, uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx, uint32_t edx,
                      unsigned n, ...);

#define XI_GLOBAL(type, guest_addr) \
    (*(volatile type *)(XI_BASE + (uintptr_t)(uint32_t)(guest_addr)))

/* Reinterpret the 32 bits a frame word holds as a float, without a type-punning cast that would
   break strict aliasing. The stack-to-locals pass needs it: a caller word the body reads with
   rdf32 is bits on the frame and a float in the code, and the shim is the one place allowed to
   say so. */
union xi_u32_f32 {
    uint32_t u;
    float f;
};

static inline float xi_as_f32(uint32_t v)
{
    union xi_u32_f32 t;
    t.u = v;
    return t.f;
}

/* The other half of the same pair, and it was missing: a caller word the guest stored a float INTO and
 * later read back as an integer (or the reverse) is one 32-bit cell with two views, and the conversion
 * direction must not round. 1.0f parked in a stack slot and read as an integer is 0x3F800000, not 1 -
 * so the view is a union read, exactly like the one above, and the slot itself travels as uint32_t. */
static inline uint32_t xi_as_u32(float v)
{
    union xi_u32_f32 t;
    t.f = v;
    return t.u;
}

/* PF: set when the low byte has an even number of 1 bits. This is the vendor's own macro, copied
   verbatim from runtime/guest.h:167 (0x6996 is the parity of each nibble). A native unit may not
   include guest.h - that is the guest model leaking in - but parity is a bit function with no
   model at all, so it lives here. If the vendor changes theirs, this one changes with it. */
#ifndef PARITY
#define PARITY(v) ((unsigned)(!((0x6996u >> ((((uint32_t)(v) & 0xFFu) ^ (((uint32_t)(v) & 0xFFu) >> 4)) & 0xFu)) & 1u)))
#endif

/* --- the wide-multiply and divide helpers a native body still names ------------------------
   These are the vendor's own, copied from layout/cow_rise.h:164-167 (cow_mulu/cow_muls) and the
   quotient splitters (cow_qlo/cow_qhi). They are pure integer arithmetic on uint32_t/int64_t with
   no Guest anywhere in them, so a native unit may use them without importing the guest model - but
   they are ours to keep correct now, and if the vendor changes theirs the proofs change, so the
   source line is named.

   Guarded by the vendor's own include guard: a native unit compiled ALONE needs its copy,
   but in the judge shim the shim includes cow_rise.h first, and two bodies for one function
   in one translation unit is MSVC's C2084 'already has a body' - which the prover booked as
   'nocompile / a sibling in this chunk failed' on row after row that was perfectly fine. */
#ifndef COW_LAYOUT_RISE_H
static inline uint64_t cow_mulu(uint32_t a, uint32_t b) { return (uint64_t)a * b; }
static inline int64_t cow_muls(uint32_t a, uint32_t b)
{
    return (int64_t)(int32_t)a * (int64_t)(int32_t)b;
}
static inline uint32_t cow_qlo(int64_t q) { return (uint32_t)(uint64_t)q; }
static inline uint32_t cow_dlo(double d)
{
    /* the vendor's own definition (layout/cow_rise.h): the low half of the IEEE-754 bits */
    uint64_t u;
    memcpy(&u, &d, 8);
    return (uint32_t)u;
}

static inline uint32_t cow_dhi(double d)
{
    /* the vendor's own definition (layout/cow_rise.h): the high half */
    uint64_t u;
    memcpy(&u, &d, 8);
    return (uint32_t)(u >> 32);
}

static inline uint32_t cow_qhi(int64_t q) { return (uint32_t)((uint64_t)q >> 32); }
#endif /* COW_LAYOUT_RISE_H */

/* --- the guest frame, as a host stack buffer ---------------------------------------------
   A unit that keeps its locals below esp is rewritten to a real array here: `sp0` becomes a
   pointer into it and every access goes through one of these typed loaders/storers. memcpy is
   deliberate - the guest never promised our alignment, and an unaligned `*(double *)` would be
   undefined behaviour on the host even where x86 tolerates it. */

static inline uint8_t xi_ld8(const unsigned char *p)
{
    uint8_t v;
    memcpy(&v, p, sizeof v);
    return v;
}

static inline uint16_t xi_ld16(const unsigned char *p)
{
    uint16_t v;
    memcpy(&v, p, sizeof v);
    return v;
}

static inline uint32_t xi_ld32(const unsigned char *p)
{
    uint32_t v;
    memcpy(&v, p, sizeof v);
    return v;
}

static inline uint64_t xi_ld64(const unsigned char *p)
{
    uint64_t v;
    memcpy(&v, p, sizeof v);
    return v;
}

static inline float xi_ldf32(const unsigned char *p)
{
    float v;
    memcpy(&v, p, sizeof v);
    return v;
}

static inline double xi_ldf64(const unsigned char *p)
{
    double v;
    memcpy(&v, p, sizeof v);
    return v;
}

static inline void xi_st8(unsigned char *p, uint8_t v) { memcpy(p, &v, sizeof v); }
static inline void xi_st16(unsigned char *p, uint16_t v) { memcpy(p, &v, sizeof v); }
static inline void xi_st32(unsigned char *p, uint32_t v) { memcpy(p, &v, sizeof v); }
static inline void xi_st64(unsigned char *p, uint64_t v) { memcpy(p, &v, sizeof v); }
static inline void xi_stf32(unsigned char *p, float v) { memcpy(p, &v, sizeof v); }
static inline void xi_stf64(unsigned char *p, double v) { memcpy(p, &v, sizeof v); }

#endif /* PANDORA_XI_NATIVE_H */


/* --- x87 model (docs/FLOAT_RULE.md) -----------------------------------------------------------
 * The vendor's helpers (runtime/guest.h:199-217) touch only g->fcw, g->st[] and g->top. A native
 * unit keeps an ordinary local stack instead, and the shim seeds and copies it back, so the world
 * the harness compares still matches. Rule 2: the store and the return value are the contract. */
#ifndef XI_NATIVE_X87_MODEL
#define XI_NATIVE_X87_MODEL
static inline double xi_fr(uint32_t fcw, double x)
{
    /* Precision control: PC=00 (24-bit) rounds every result to single precision, exactly as the
     * runtime's fr_cw does. Anything else keeps the double. */
    return (((fcw >> 8) & 3u) == 0u) ? (double)(float)x : x;
}
/* FIST/FISTP - store a float as an integer, rounded per the control word. Transcribed from
 * vendor/cow_ffxi_disassembly/runtime/guest.h:238-266, which is
 *     RT_INLINE int32_t fist32(Guest* g, double x) { return fist32_cw(g->fcw, x); }
 * so the native form takes the fcw the shim seeded from g->fcw instead of the guest. The
 * out-of-range / NaN case stores the integer INDEFINITE value: that is the part a plain C cast gets
 * wrong (a cast is undefined past the range), so it is copied rather than paraphrased. */
static inline double xi_frnd_cw(uint32_t cw, double x)
{
    /* Round per the control word's RC field (00 nearest-even, 01 down, 10 up, 11 truncate). */
    switch ((cw >> 10) & 3u)
    {
    case 0: return nearbyint(x);   /* host default rounding mode is nearest-even */
    case 1: return floor(x);
    case 2: return ceil(x);
    default: return trunc(x);
    }
}
static inline int32_t xi_fist32(uint32_t cw, double x)
{
    double r = xi_frnd_cw(cw, x);
    return (r != r || r < -2147483648.0 || r > 2147483647.0) ? (int32_t)0x80000000u : (int32_t)r;
}
/* FIST/FISTP with a 64-bit destination - the int64 twin of the row above, transcribed line for
 * line from vendor/cow_ffxi_disassembly/runtime/guest.h:260-263:
 *     RT_INLINE int64_t fist64_cw(unsigned cw, double x)
 *     { double r = frnd_cw(cw, x);
 *       return (r != r || r < -9223372036854775808.0 || r >= 9223372036854775808.0)
 *              ? (int64_t)0x8000000000000000ull : (int64_t)r; }
 *     RT_INLINE int64_t fist64(Guest* g, double x) { return fist64_cw(g->fcw, x); }
 * The boundary is `>=`, not `>`, on the top side: 2^63 is not representable as int64, so it too
 * takes the INDEFINITE value. It is copied rather than paraphrased for the same reason as
 * xi_fist32 - past the range a plain C cast is undefined, and the runtime's answer is a specific
 * bit pattern the judge compares. A native unit has no Guest, so it takes the fcw the shim seeded
 * from g->fcw (docs/FLOAT_RULE.md rule 2). */
static inline int64_t xi_fist64(uint32_t cw, double x)
{
    double r = xi_frnd_cw(cw, x);
    return (r != r || r < -9223372036854775808.0 || r >= 9223372036854775808.0)
           ? (int64_t)0x8000000000000000ull : (int64_t)r;
}
static inline void xi_fpush(double *st, unsigned *top, double v)
{
    *top = (*top - 1u) & 7u;
    st[*top] = v;
}
static inline double xi_st(const double *st, const unsigned *top, unsigned i)
{
    /* the vendor's own definition (runtime/guest.h: ST(i) = g->st[(g->top+(i))&7u]) */
    return st[(*top + i) & 7u];
}

static inline double xi_fpop(double *st, unsigned *top)
{
    double v = st[*top];
    *top = (*top + 1u) & 7u;
    return v;
}

/* FNSTSW, transcribed line for line from the vendor's layout/cow_rise.h:80 (read only). `top` and
 * `fswx` arrive as parameters because a native unit has no Guest to reach through: `top` is the
 * x87 stack this very unit is pushing and popping (the caller passes its own local), and `fswx` is
 * the machine's six exception bits, which the shim hands in as a machine input. The compare itself
 * is plain double arithmetic, exactly as the vendor writes it - the NaN test is `x != x`, which is
 * why no <math.h> call is needed here. */
static inline uint16_t xi_fsw(double a, double b, unsigned top, unsigned depth, uint32_t fswx)
{
    unsigned c3, c2, c0;
    if (a != a || b != b) { c3 = 1u; c2 = 1u; c0 = 1u; }
    else if (a > b) { c3 = 0u; c2 = 0u; c0 = 0u; }
    else if (a < b) { c3 = 0u; c2 = 0u; c0 = 1u; }
    else { c3 = 1u; c2 = 0u; c0 = 0u; }
    return (uint16_t)((c3 << 14) | (((top - depth) & 7u) << 11) | (c2 << 10) | (c0 << 8)
                      | (fswx & 0x3Fu));
}

/* FNSTSW with no compare of its own behind it (layout/cow_rise.h:93): C0-C3 are the values the
 * GUEST left from its own fcom / fprem / fxam, so they come in as inputs rather than being computed
 * here. Nothing computed these before this pass existed, which is what kept the five rows that need
 * them in the 'x87 helper' bucket instead of naming the gap. */
static inline uint16_t xi_fsw_g(unsigned c3, unsigned c2, unsigned c1, unsigned c0,
                                unsigned top, unsigned depth, uint32_t fswx)
{
    return (uint16_t)((c3 << 14) | (((top - depth) & 7u) << 11) | (c2 << 10) | (c1 << 9)
                      | (c0 << 8) | (fswx & 0x3Fu));
}


/* --- two-word and bit-cast helpers, transcribed from the vendor's layout/cow_rise.h (read only).
 * A native unit includes only its own header, xi_native.h and classes.h, so anything the lift still
 * names has to be declared HERE - and these are the same bit casts the original performs, so they
 * are copied rather than re-derived (re-deriving risks disagreeing with the side we are judged
 * against). Guarded by a sentinel of our own: a function definition defines no macro, so
 * `#ifndef cow_f2bits` never guards anything and a TU that reaches this header twice gets it twice. */
#if !defined(XI_NATIVE_BIT_HELPERS) && !defined(COW_LAYOUT_RISE_H)
/* COW_LAYOUT_RISE_H is the VENDOR's include guard: the judge shim includes layout/cow_rise.h before
 * our unit, and that header already defines these five. A function definition defines no macro, so
 * our own sentinel could not see them - MSVC then said C2084 'already has a body' for all five and the
 * prover filed the row nocompile. Stand down when the vendor's copy is already in this TU; supply them
 * when it is not (the x64 DLL build, where a native unit sees only its own header and this one). */
#define XI_NATIVE_BIT_HELPERS
static inline uint32_t cow_f2bits(double x)
{
    float f = (float)x;
    uint32_t u;
    memcpy(&u, &f, 4);
    return u;
}
static inline double cow_bits2f(uint32_t u)
{
    float f;
    memcpy(&f, &u, 4);
    return (double)f;
}
static inline double cow_bits2d(uint32_t lo, uint32_t hi)
{
    const uint64_t u = ((uint64_t)hi << 32) | lo;
    double d;
    memcpy(&d, &u, 8);
    return d;
}
static inline int64_t cow_i64(uint32_t lo, uint32_t hi)
{
    return (int64_t)(((uint64_t)hi << 32) | lo);
}
static inline double cow_i64d(uint32_t lo, uint32_t hi)
{
    return (double)(int64_t)(((uint64_t)hi << 32) | lo);
}
#endif /* XI_NATIVE_BIT_HELPERS */

/* --- the 80-bit extended access, transcribed line for line from the vendor's runtime/guest.h:354-383
 * (read only). The lift names rdf80 / wrf80 for the ten bytes an x87 slot occupies in GUEST memory, and
 * the vendor's own bodies are pure value-level conversions between that encoding and a double - ldexp,
 * frexp, isinf, signbit, no Guest and no tick. The only thing a native unit lacks is the address, so
 * these take the pointer the accessor path already resolved where the vendor takes `uint32_t a` and calls
 * GUEST_PTR. Copied, not re-derived: the encoding is the thing the judge compares against, and a helper
 * that disagrees with the side we are judged against turns a proven row into a float failure nobody can
 * localise. NAN / INFINITY / signbit / isinf / ldexp / frexp / fabs come from <math.h>, included above,
 * and that is also why these sit inside XI_NATIVE_X87_MODEL rather than beside the integer accessors. */
static inline double xi_ld80(const unsigned char *p)
{
    uint64_t m;
    uint16_t se;
    memcpy(&m, p, 8);
    memcpy(&se, p + 8, 2);
    int s = se >> 15, e = se & 0x7FFF;
    double v;
    if (e == 0 && m == 0) v = 0.0;
    else if (e == 0x7FFF) v = (m << 1) ? NAN : INFINITY;
    else v = ldexp((double)m, e - 16383 - 63);
    return s ? -v : v;
}

static inline void xi_st80(unsigned char *p, double v)
{
    uint64_t m = 0;
    uint16_t se = signbit(v) ? 0x8000 : 0;
    if (v != v) { se |= 0x7FFF; m = 0xC000000000000000ull; }
    else if (isinf(v)) { se |= 0x7FFF; m = 0x8000000000000000ull; }
    else if (v != 0.0)
    {
        int e;
        double f = frexp(fabs(v), &e); /* v = f * 2^e, f in [0.5, 1) */
        m = (uint64_t)ldexp(f, 64);
        se |= (uint16_t)(e - 1 + 16383);
    }
    memcpy(p, &m, 8);
    memcpy(p + 8, &se, 2);
}

/* PASS 90: the popping x87 add, transcribed line-for-line from the vendor's layout/x87.h
 * (RT_INLINE double cow_faddp(double dest, double src), the `faddp st(i), st(0)` form) so a native unit can
 * raise the same rule the original did without reaching a header the native include path cannot see.
 * It is PURE - two doubles in, one double out, no Guest, no memory - which is why it belongs here and
 * why admitting it cannot change any other unit.
 *
 * The vendor records that this form takes the OPPOSITE NaN choice to the non-popping ones (cow_fadd_m,
 * cow_fadd_r answer with the operand that was NOT in st(0); faddp answers with the DESTINATION), measured
 * at 0x1006d270 state 69: a dot product whose products read two NaNs, where the original left the
 * accumulator's payload (0xffff25ff) and the plain expression left the product's (0xffe80722). It is a
 * measured distinction between the forms, not one rule transcribed twice - so do not "unify" these. */
static inline double xi_x87_quiet(double v)
{
    union { double d; uint64_t u; } bits;
    bits.d = v;
    bits.u |= 0x0008000000000000ull; /* the quiet bit of an IEEE-754 double NaN */
    return bits.d;
}

static inline double xi_faddp(double dest, double src)    /* faddp st(i), st(0) */
{
    if (dest != dest && src != src)
    {
        return xi_x87_quiet(dest);
    }
    return dest + src;
}
/* PASS 164: FSCALE, transcribed line for line from the vendor's layout/cow_rise.h:153 (read only),
 * where the vendor's own one-line comment above it is the single word FSCALE:
 *     static inline double cow_fscale(double x, double s) { return ldexp(x, (int)trunc(s)); }
 * It is PURE - two doubles in, one double out, no Guest and no memory - which is the pass-90 test
 * for admitting a helper here (see xi_faddp above), and why admitting it cannot change any other
 * unit. FSCALE is `x * 2^trunc(s)`: the vendor truncates the SOURCE with trunc() and casts to int
 * before ldexp, and that cast is what makes an infinite or NaN source take the ldexp answer for a
 * huge exponent rather than the arithmetic one, so it is kept exactly as written and not "simplified"
 * to a pow() call. <math.h> is included at the top of this header. */
static inline double xi_fscale(double x, double s)     /* fscale: x * 2^trunc(s) */
{
    return ldexp(x, (int)trunc(s));
}

#endif /* XI_NATIVE_X87_MODEL */

#ifndef XI_NATIVE_TRAP
#define XI_NATIVE_TRAP
/* The vendor's switch defaults and unimplemented arms call rt_fatal(g, addr, what), which logs the
 * guest registers - the only thing it uses `g` for - and abort()s (vendor/runtime/runtime.c). A native
 * unit has no Guest to print, and abort() would take the whole harness down with it, so the arm keeps
 * its ADDRESS and its REASON and loses the crash, falling through to the `return` the lift already
 * wrote. That is the same trade this header already makes for the divide helpers below, and the same
 * safety net: tools/nativeize.py records the loss as a hazard per unit, and if a judge state ever
 * reaches the arm the original aborts where we return, the row disagrees, and the unit is listed
 * rather than shipped on a guess. A debug build still sees where it died. */
#ifndef NDEBUG
#include <stdio.h>
#define XI_TRAP(addr, what)                                                 \
    do {                                                                    \
        fprintf(stderr, "[xi] FATAL at %08x: %s\n", (unsigned)(addr),      \
                (what) ? (what) : "(no reason)");                           \
        fflush(NULL);                                                       \
    } while (0)
#else
#define XI_TRAP(addr, what)                                                 \
    do {                                                                    \
        (void)(addr);                                                       \
        (void)(what);                                                       \
    } while (0)
#endif
#endif /* XI_NATIVE_TRAP */

#ifndef XI_NATIVE_DIV_MODEL
#define XI_NATIVE_DIV_MODEL
/* The vendor's cow_divu/cow_modu/cow_divs/cow_mods (layout/cow_rise.h) take `Guest* g` for one
 * reason: to call rt_fatal(g, 0, "divide error (#DE)") when the divisor is zero or the quotient
 * overflows. The arithmetic itself has no guest in it, so a native unit keeps the arithmetic and
 * loses the fault. tools/nativeize.py records that loss as a hazard per unit; if any judge state
 * exercises it the row fails and the unit is listed rather than shipped on a guess. */
static inline uint32_t xi_divu(uint32_t n, uint32_t d) { return d ? n / d : 0u; }
static inline uint32_t xi_modu(uint32_t n, uint32_t d) { return d ? n % d : 0u; }
static inline uint32_t xi_divs(uint32_t n, uint32_t d)
{
    if (!d || (n == 0x80000000u && d == 0xFFFFFFFFu)) return 0u;
    return (uint32_t)((int32_t)n / (int32_t)d);
}
static inline uint32_t xi_mods(uint32_t n, uint32_t d)
{
    if (!d || (n == 0x80000000u && d == 0xFFFFFFFFu)) return 0u;
    return (uint32_t)((int32_t)n % (int32_t)d);
}
static inline uint32_t xi_divu64(uint32_t hi, uint32_t lo, uint32_t d)
{
    const uint64_t nv = ((uint64_t)hi << 32) | lo;
    if (!d || nv / d > 0xFFFFFFFFull) return 0u;
    return (uint32_t)(nv / d);
}
static inline uint32_t xi_modu64(uint32_t hi, uint32_t lo, uint32_t d)
{
    const uint64_t nv = ((uint64_t)hi << 32) | lo;
    if (!d || nv / d > 0xFFFFFFFFull) return 0u;
    return (uint32_t)(nv % d);
}
static inline uint32_t xi_divs64(uint32_t hi, uint32_t lo, uint32_t d)
{
    const int64_t nv = (int64_t)(((uint64_t)hi << 32) | lo);
    if (!d || (nv == INT64_MIN && (int32_t)d == -1)) return 0u;
    return (uint32_t)(int32_t)(nv / (int32_t)d);
}
static inline uint32_t xi_mods64(uint32_t hi, uint32_t lo, uint32_t d)
{
    const int64_t nv = (int64_t)(((uint64_t)hi << 32) | lo);
    if (!d || (nv == INT64_MIN && (int32_t)d == -1)) return 0u;
    return (uint32_t)(int32_t)(nv % (int32_t)d);
}
#endif /* XI_NATIVE_DIV_MODEL */
