/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a80d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "lockstyle_resend_on_zone_101a80d0.h"
#include "config_get_value_10193850.h"
#include "send_0x053_lockstyle_b_100e5520.h"

void lockstyle_resend_on_zone(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (config_get_value(0xbfu, in_eax, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101a80ee;
    }
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    send_0x053_lockstyle_b(XI_CAST(unsigned char *, 1u), 0u, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_101a80ee: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    send_0x053_lockstyle_b(XI_CAST(unsigned char *, 0u), 0u, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
