/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5b60 */
#define XI_TYPED
#include "FsTextInput_setDecidedString_101b5b60.h"
#include "TextInputFiles_Nop_101908d0.h"

/* not converted yet: FsPhraseConstructor_clear */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_clear_101abbf0.h"
#define FsPhraseConstructor_clear(a0, a1, a2, a3, a4) (FsPhraseConstructor_clear)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FsPhraseConstructor_clear(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FsPhraseConstructor_FsPhraseConstructor_addString */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#ifdef XI_STACK
#define FsPhraseConstructor_FsPhraseConstructor_addString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(FsPhraseConstructor_FsPhraseConstructor_addString)((a0), (struct FsPhraseConstructor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define FsPhraseConstructor_FsPhraseConstructor_addString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(FsPhraseConstructor_FsPhraseConstructor_addString)((a0), (struct FsPhraseConstructor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t FsPhraseConstructor_FsPhraseConstructor_addString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsPhraseConstructor_FsPhraseConstructor_addString(sp, ...) (FsPhraseConstructor_FsPhraseConstructor_addString)(__VA_ARGS__)
#endif
uint32_t FsTextInput_setDecidedString(struct o_101b5b60_0 *self, struct x_menu_conf1 *arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_101b5bae;
    }
    if (self->f_f108 == 1u)
    {
        goto L_101b5ba1;
    }
    *out_edx = in_edx;
    (FsPhraseConstructor_clear((uintptr_t)(&self->f_7e30), out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t3 = (~ecx) - 1u;
    ((uint32_t)FsPhraseConstructor_FsPhraseConstructor_addString(-24, 0x0u, (uintptr_t)(&self->f_7e30), (uintptr_t)arg1, t3, af, cf, in_df, in_ebp, in_ebx, edi, (*out_edx), in_esi, of, pf, sf, zf, in_ebp, in_ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return 1u;
L_101b5ba1:;
    *out_eax = in_eax;
    t4 = (TextInputFiles_Nop(), 0u);
    eax = t4;
L_101b5bae:;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef FsPhraseConstructor_clear
#undef FsPhraseConstructor_FsPhraseConstructor_addString

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_setDecidedString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) FsTextInput_setDecidedString((struct o_101b5b60_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
