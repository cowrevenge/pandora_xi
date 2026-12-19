/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031c89a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_old_sbh_release_region_1031c89a_1031c89a.h"

void free_old_sbh_release_region_1031c89a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032922cu))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 0u, 0x8000u));
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x103d29d8u)) != arg1)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        XI_GLOBAL(uint32_t, 0x103d29d8u) = (uint32_t)(t4);
;
        eax = t4;
    }
    if (arg1 == 0x103d09b8u) goto L_1031c8e7;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, t6) + (4), (uint32_t)(t5));
    *out_eax = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329260u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(arg1));
    t8 = machine_edx;
    *out_edx = t8;
    return;
L_1031c8e7: ;
    XI_GLOBAL(uint32_t, 0x103d09c8u) = (uint32_t)(0xffffffffu);
;
    *out_edx = edx;
    return;
}
