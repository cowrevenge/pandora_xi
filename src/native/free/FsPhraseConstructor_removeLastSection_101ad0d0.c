/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_removeLastSection_101ad0d0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"

uint32_t FsPhraseConstructor_removeLastSection(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u)) + 0x6c3u)) != 0x20u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
        goto L_101ad0eb;
    }
    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa50u));
L_101ad0eb: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
    *out_eax = t1;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(t1)); pnx_callee_eax = (*out_eax); t2 = FsPhraseConstructor_fn_1018fb00(0u, XI_CAST(struct FsPhraseConstructor *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x6c4u, eax - 1u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    if ((int32_t)(eax - 1u - t2) <= 0)
    {
        esi = eax - 1u - t2;
        sf = (int32_t)(eax - 1u - t2) < 0;
        goto L_101ad13d;
    }
    edx = t3;
    esi = eax - 1u - t2;
    eax = t2;
L_101ad10d: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x6c4u)) == 0x20u) goto L_101ad13a;
    if ((int32_t)esi <= 0) goto L_101ad121;
    if (xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x6c3u)) == 0x7fu) goto L_101ad13a;
L_101ad121: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(t4)); pnx_callee_eax = (*out_eax); t5 = FsPhraseConstructor_fn_1018fb00(0u, XI_CAST(struct FsPhraseConstructor *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x6c4u, esi, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    if ((int32_t)(esi - t5) > 0)
    {
        eax = t5;
        edx = t6;
        esi = esi - t5;
        goto L_101ad10d;
    }
    esi = esi - t5;
L_101ad13b: ;
    sf = (int32_t)esi < 0;
L_101ad13d: ;
    if (sf)
    {
        esi = 0u;
    }
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x6c4u), (uint8_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa54u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u), (uint32_t)(esi));
    t8 = FsPhraseConstructor_FsPhraseConstructor_convertPhrase(XI_CAST(struct FsPhraseConstructor *, (uint32_t)(uintptr_t)(self)), esi, 0u, 0u, (uint32_t)(uintptr_t)(self) + 0x88cu, t7, (uint32_t)(uintptr_t)(self) + 0x6c4u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x28u), out_ecx, out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa50u), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u), (uint32_t)(t9));
    return t8;
L_101ad13a: ;
    esi = esi + 1u;
    goto L_101ad13b;
    return 0u;
}
