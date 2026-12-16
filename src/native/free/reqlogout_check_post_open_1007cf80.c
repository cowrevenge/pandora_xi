/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "reqlogout_check_post_open_1007cf80.h"
#include "CTkDelivery_CTkDelivery_IsOpenDelivery_1012f1a0.h"
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uint32_t reqlogout_check_post_open(uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    if ((XI_GLOBAL(uint32_t, 0x10578198u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1007cfa3;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (CTkDelivery_CTkDelivery_IsOpenDelivery(XI_CAST(uint32_t *, ecx), in_eax, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1007cfa3;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x54u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x54u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return (t3 & 0xffffff00u) | 1u;
L_1007cfa3: ;
    if ((XI_GLOBAL(uint32_t, 0x10578450u)) == 0u) goto L_1007cfc6;
    ecx = (XI_GLOBAL(uint32_t, 0x10578450u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = CTkPost_CTkPost_IsOpenPost(XI_CAST(struct CTkPost *, ecx), eax);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        goto L_1007cfc6;
    }
    edx = t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x55u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x55u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return (t6 & 0xffffff00u) | 1u;
L_1007cfc6: ;
    return eax & 0xffffff00u;
    return eax;
}
