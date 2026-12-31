/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dcc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvBazarBuy_101dcc90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "fn_10312031_10312031.h"
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

uint32_t RecvBazarBuy(uint32_t pnx_entry, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10cu;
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
    case 0x101dcc9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101dcc9f;
    case 0x101dccadu: ecx = (*out_ecx); edx = (*out_edx); goto E_101dccad;
    case 0x101dcce4u: ecx = (*out_ecx); edx = (*out_edx); goto E_101dcce4;
    case 0x101dccf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101dccf1;
    default: break;
    }
E_101dcc90:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x100u);
    t1 = gcConfSysMesFilterLevelGet();
    t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x104u;
    t3 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x28u, 0u, pnx_esp, 9u, 0x28u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0xf8u;
    t6 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t3, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x100u);
    t8 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_101dcce4: ;
E_101dcce4:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x7cu));
    *out_eax = arg3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x100u);
    t10 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7cu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0x7cu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_101dccf1: ;
E_101dccf1:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
