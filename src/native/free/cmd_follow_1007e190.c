/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_follow_1007e190.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "SeekIdByString_1007a1c0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiAtelBuff_IsCompassAct_10098210.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"

uint32_t cmd_follow(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        edi = t1;
        goto L_1007e1a9;
    }
    edx = t2;
    *out_edx = edx;
    return arg3;
L_1007e1a9: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t3;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = SeekIdByString(0u, XI_CAST(unsigned char *, (*out_ecx)), t3, 1u, 0u, 0u, in_af, in_cf, in_df, t4, in_ebp, in_ebx, (*out_ecx), edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, (*out_edx), esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t8 = pnx_gcall(0x1007e220u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t3), 1u);
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
        goto L_1007e214;
    }
    eax = t8;
    edx = t9;
    esi = t8;
    if (esi == edi) goto L_1007e214;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) == 0u) goto L_1007e214;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t10 = XiAtelBuff_IsCompassAct(XI_CAST(unsigned char *, ecx), 1u, eax, ecx, edx, edx);
    t11 = (*out_edx);
    if ((uint8_t)t10 != 1u)
    {
        edx = t11;
        goto L_1007e1fd;
    }
    eax = t10;
    edx = t11;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f74u), esi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    (XiControlActor_SetAutoRunning(1u, (*out_edx), 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    return arg3;
L_1007e1fd: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xa5u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0xa5u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return arg3;
L_1007e214: ;
    *out_edx = edx;
    return -arg3;
    return eax;
}
