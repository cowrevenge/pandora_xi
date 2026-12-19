/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007ef50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_sprint_1007ef50.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "gcZoneCharID_100fc510.h"
#include "send_0x01A_action_wrapper_100780a0.h"

uint32_t cmd_sprint(unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = gcConfGmLevelGet(1u, 1u, in_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_1007ef75;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xa7u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xa7u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return arg3;
L_1007ef75: ;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u) goto L_1007efa4;
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        goto L_1007ef8f;
    }
    edx = t6;
    *out_edx = edx;
    return -arg3;
L_1007ef8f: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (send_0x01A_action_wrapper(t8, t7, 0x16u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    edx = t9;
L_1007efa4: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
