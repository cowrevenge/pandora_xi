/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemMenu1A_OnKeyDown_101e5ef0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndClinkItemMenu1A_OnKeyDown(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x101e5efbu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e5efb;
    case 0x101e5f06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e5f06;
    case 0x101e5f15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e5f15;
    case 0x101e5f3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e5f3c;
    case 0x101e5f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e5f5e;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u) goto L_101e5f5e;
    ecx = (XI_GLOBAL(uint32_t, 0x10663520u));
    E_101e5efb: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (YkWndClinkItem_fn_101e34d0(ecx, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_101e5f5e;
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    E_101e5f06: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + 2u)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 2u));
        goto L_101e5f3c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 2u));
    E_101e5f15: ;
    *out_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x157u, (*out_edx), (pnx_sp0_src - 0x20u), 9u, 0x157u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101e5e50u, xi_ld8(XI_PTR(unsigned char *, esi)), t4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    *out_esi = in_esi;
    return;
L_101e5f3c: ;
    E_101e5f3c: ;
    *out_eax = eax;
    *out_edx = edx;
    t6 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 8u, (*out_edx), (pnx_sp0_src - 0x20u), 9u, 8u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101e5ea0u, xi_ld8(XI_PTR(unsigned char *, esi)), t6, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
L_101e5f5e: ;
    E_101e5f5e: ;
    *out_esi = in_esi;
    return;
}
