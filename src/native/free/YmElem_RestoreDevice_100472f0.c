/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100472f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_RestoreDevice_100472f0.h"
#include "CMoDX_SetViewMatrix_1006a520.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlockHolder_ApplyRenderStates_1006af00.h"
#include "fn_103134c6_103134c6.h"

void YmElem_RestoreDevice(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((uint16_t)arg1 != 0xffffu)
    {
        eax = arg1;
    }
    else
    {
        eax = (arg1 & 0xffff0000u) | xi_ld16(self + (364));
    }
    if ((uint8_t)eax == 0x62u)
    {
        eax = (uint8_t)eax;
        goto L_10047321;
    }
    eax = (uint8_t)eax;
    if ((uint16_t)eax == 0x42u) goto L_10047321;
    if ((uint16_t)eax == 0x43u) goto L_10047321;
    if ((uint16_t)eax != 0x41u)
    {
        edx = in_edx;
        goto L_10047328;
    }
L_10047321: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x58u);
    pnx_gcall_at(pnx_esp, 0x10046550u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
    t1 = (*out_edx);
    edx = t1;
L_10047328: ;
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb50u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = pnx_sp0_src - 0x40u;
    t4 = (CMoDX_SetViewMatrix(t3, t2, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x1047bbc4u)) & 1u)
    {
        eax = (t4 & 0xffffff00u) | 1u;
        edx = t6;
    }
    else
    {
        eax = (t4 & 0xffffff00u) | 1u;
        ecx = (t5 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bbc4u));
        edx = t6;
        XI_GLOBAL(uint8_t, 0x1047bbc4u) = (uint8_t)((uint8_t)(ecx | eax));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
        pnx_esp = pnx_sp0_src - 0x40u;
        t7 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bc1cu)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x100473e0u));
        *out_edx = t9;
        t10 = fn_103134c6(0x100473e0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10353668u));
    pnx_esp = pnx_sp0_src - 0x40u;
    (StateBlockHolder_ApplyRenderStates(0u, XI_CAST(unsigned char *, 0x1047bc1cu), 0x10353668u, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_ecx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234904)) == 0u)
    {
        ecx = (t12 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234904));
        goto L_100473bc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10631f24u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    esi = eax + 0x39550u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(3u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t13));
    pnx_esp = pnx_sp0_src - 0x40u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)(t13), 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    return;
L_100473bc: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x2fu));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t14));
    pnx_esp = pnx_sp0_src - 0x48u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t14), 0x2fu, 0u);
    return;
}
