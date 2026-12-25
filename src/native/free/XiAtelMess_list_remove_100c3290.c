/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_list_remove_100c3290.h"
#include "XiAtelMess_fn_100c3050_100c3050.h"
#include "operator_delete_10311bf0.h"

void XiAtelMess_list_remove(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100c3297u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c3297;
    case 0x100c329fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c329f;
    case 0x100c32a3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c32a3;
    case 0x100c32aau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c32aa;
    case 0x100c32b3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c32b3;
    case 0x100c32bau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c32ba;
    case 0x100c32d4u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c32d4;
    case 0x100c32edu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c32ed;
    default: break;
    }
E_100c3290:
    if (xi_ld32(self + (0)) == 0u) goto L_100c32ed;
    eax = xi_ld32(self + (0));
E_100c3297:
    if (arg1 == 0u) goto L_100c32ed;
E_100c329f:
    if (eax != arg1)
    {
E_100c32aa:
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        xi_st32(XI_PTR(unsigned char *, t3) + (92), (uint32_t)(t2));
        edx = t3;
    }
    else
    {
E_100c32a3:
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (92));
        xi_st32(self + (0), (uint32_t)(t1));
        edx = in_edx;
    }
E_100c32b3:
    if (xi_ld32(self + (4)) != arg1) goto L_100c32d4;
    eax = xi_ld32(self + (4));
E_100c32ba:
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (96));
    xi_st32(self + (4), (uint32_t)(t4));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (XiAtelMess_fn_100c3050(arg1, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_eax = operator_delete(arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    *out_esi = in_esi;
    return;
L_100c32d4: ;
E_100c32d4:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    xi_st32(XI_PTR(unsigned char *, t9) + (96), (uint32_t)(t8));
    *out_eax = t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = (XiAtelMess_fn_100c3050(arg1, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_eax = operator_delete(arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
L_100c32ed: ;
E_100c32ed:
    *out_esi = in_esi;
    return;
}
