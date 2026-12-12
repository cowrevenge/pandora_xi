/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CmbSetItemCB_101e0670.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void CmbSetItemCB(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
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
    case 0x101e0678u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_101e0678;
    case 0x101e0690u: eax = in_eax; edx = machine_edx; goto E_101e0690;
    default: break;
    }
E_101e0670:
    if ((int32_t)arg1 <= 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
E_101e0678:
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0)));
        t2 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
        *out_eax = arg2;
        *out_edx = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101e0d30u)(t2, t1, arg1);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
E_101e0690:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1013e3b0u)(0u, 0u, 0u, 0u);
    t5 = machine_edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634acu))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x106634acu));
    t7 = (XI_GLOBAL(uint32_t, 0x106634acu));
    t8 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t5, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return;
}
