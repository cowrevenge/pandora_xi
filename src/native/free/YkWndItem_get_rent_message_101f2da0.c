/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_get_rent_message_101f2da0.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

void YkWndItem_get_rent_message(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    t2 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 != 0u) goto L_101f2ddb;
    ecx = t3;
    edx = t4;
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (17)) & 0x40u) == 0u) goto L_101f2ddb;
    eax = arg_0x4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x128u);
    t6 = machine_edx;
    if (t5 == 0u) goto L_101f2ddb;
    eax = t5;
    edx = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x10578158u));
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, edx), t7, 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax)); return;
    return;
L_101f2ddb: ;
    return;
}
