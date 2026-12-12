/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0EC_10097d80.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t send_0x0EC(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10487ef4u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487ef4u));
        edx = in_edx;
        goto L_10097dc5;
    }
    XI_GLOBAL(uint32_t, 0x10487ef0u) = (uint32_t)(arg1);
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_10097dc5;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xecu, 0u, 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_10097dc5;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 4u, 0u);
    t8 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10487ef4u) = (uint8_t)(1u);
;
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
L_10097dc5: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
