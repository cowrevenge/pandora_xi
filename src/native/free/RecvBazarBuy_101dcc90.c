/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dcc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvBazarBuy_101dcc90.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

uint32_t RecvBazarBuy(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[340];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 300;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101dcc9fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101dcc9f;
    case 0x101dccadu: ecx = in_ecx; edx = machine_edx; goto E_101dccad;
    case 0x101dcce4u: ecx = in_ecx; edx = machine_edx; goto E_101dcce4;
    case 0x101dccf1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101dccf1;
    default: break;
    }
E_101dcc90:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-272), xi_ld32(pnx_sp0 + (-256)));
    t1 = gcConfSysMesFilterLevelGet();
    t2 = machine_edx;
    if ((uint8_t)t1 >= 2u)
    {
        eax = t1;
        edx = t2;
        goto L_101dccf1;
    }
    edx = t2;
E_101dcc9f:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) != 0u) goto L_101dcce4;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
E_101dccad:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(arg3 + 8u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x28u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(9u));
    *out_eax = arg3 + 8u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-260)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x28u);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-248)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312031u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), t3, arg3 + 8u, xi_ld32(pnx_sp0 + (-256)), xi_ld32(pnx_sp0 + (-252)));
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-256)));
    t8 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t9 = machine_edx;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_101dcce4: ;
E_101dcce4:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x7cu));
    *out_eax = arg3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-256)));
    t10 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7cu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x7cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t11 = machine_edx;
    eax = t10;
    edx = t11;
L_101dccf1: ;
E_101dccf1:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
