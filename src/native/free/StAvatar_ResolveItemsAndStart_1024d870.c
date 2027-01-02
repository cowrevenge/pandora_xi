/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d870 */
#define XI_TYPED
#include "StAvatar_ResolveItemsAndStart_1024d870.h"
#include "LobbyThread_SendCmd6IfRunning_10037a10.h"
#include "StAvatarSetBodyShader_102507b0.h"
#include "StAvatarSetHairShader_10250780.h"
#include "StAvatar_ApplyChannels_1024d6d0.h"
#include "StAvatar_ResetChannels_102505a0.h"
#include "StAvatar_SetStopped_102506e0.h"
#include "StAvatar_SetTransition_1024d760.h"
#include "StAvatar_Start_10250820.h"
#include "StAvatar_StoreMode_102507e0.h"
#include "StChannelItemResolve_10250f30.h"
#include "StModelItem_Resolve_102528f0.h"
#include "YmMusicServer_PlayNow_100378b0.h"
#include "format_job_code_1024d9f0.h"

/* not converted yet: StAvatarRegisterHead */
#ifdef XI_JUDGE32
#include "StAvatarRegisterHead_1024da30.h"
#ifdef XI_STACK
#define StAvatarRegisterHead(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28) (StAvatarRegisterHead)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28))
#else
#define StAvatarRegisterHead(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28) (StAvatarRegisterHead)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28))
#endif
#else
extern void StAvatarRegisterHead(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatarRegisterHead(sp, ...) (StAvatarRegisterHead)(__VA_ARGS__)
#endif
void StAvatar_ResolveItemsAndStart(uint32_t pnx_entry, void *self, struct o_1024d870_2 *arg1, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d882;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d886;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d88b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d891;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d894;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d89a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8a5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8a9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8ae;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8b4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8b7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8bd;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8c7;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8cc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8d2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8d8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8e0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8eb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8ef;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8f4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8fa;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d8fd;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d903;
        case 24:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d911;
        case 25:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d91a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d920;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d926;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d937;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d93f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d949;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d951;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d956;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d95a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d95f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d967;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d96b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d970;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d972;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d978;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d97b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d985;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d98f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d995;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d99d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d9a5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d9ae;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d9b8;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d9bb;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d9c0;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d9cd;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024d9dd;
        default:
            break;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 4u;
    edi = (uintptr_t)(&arg1->a_f0[0]);
L_1024d882:;
E_1024d882:;
    if (edi != 0)
    {
    E_1024d886:;
        if (((*((uint8_t *)edi)) & 4u) != 0u)
        {
        E_1024d88b:;
            *out_eax = eax;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                t1 = (uint32_t)(XI_AT(-20) StChannelItemResolve(0u, ((void *)ecx), (struct o_10250f30_2 *)((struct o_1024d870_v261 *)edi), (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10001520_v178 *)(*out_edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
        E_1024d891:;
        }
    }
E_1024d894:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        edi = (uint32_t)edi + 0x1cu;
        goto L_1024d882;
    }
E_1024d89a:;
    ebx = 4u;
    edi = (uintptr_t)(&arg1->a_f0[4]);
L_1024d8a5:;
E_1024d8a5:;
    if (edi != 0)
    {
    E_1024d8a9:;
        if (((*((uint8_t *)edi)) & 4u) != 0u)
        {
        E_1024d8ae:;
            *out_eax = eax;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                t4 = (uint32_t)(XI_AT(-20) StChannelItemResolve(0u, ((void *)ecx), (struct o_10250f30_2 *)((struct o_1024d870_v261 *)edi), (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10001520_v178 *)(*out_edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t5 = (*out_ecx);
            t6 = (*out_edx);
            eax = t4;
            ecx = t5;
            edx = t6;
        E_1024d8b4:;
        }
    }
E_1024d8b7:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        edi = (uint32_t)edi + 0x1cu;
        goto L_1024d8a5;
    }
E_1024d8bd:;
    if (((uintptr_t)(&arg1->f_a8)) == 0)
    {
        eax = (uintptr_t)(&arg1->f_a8);
    }
    else
    {
    E_1024d8c7:;
        if ((arg1->f_a8 & 2u) == 0u)
        {
            eax = (uintptr_t)(&arg1->f_a8);
        }
        else
        {
        E_1024d8cc:;
            *out_eax = (uintptr_t)(&arg1->f_a8);
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                t7 = (XI_AT(-20) StModelItem_Resolve(0u, ((void *)ecx), (struct o_102528f0_2 *)(&arg1->f_a8), (*out_eax), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        E_1024d8d2:;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_10.f_0 = (uintptr_t)(&arg1->f_a8);
                l_c.f_0 = in_edi;
                t10 = (XI_AT(-24) StAvatar_ApplyChannels((struct o_1024d6d0_0 *)arg1, eax, (*out_edi), (*out_edx), in_fswx, out_ecx, out_edx));
            }
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        E_1024d8d8:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t13 = LobbyThread_SendCmd6IfRunning((*out_eax), out_ecx, out_edx);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
        }
    }
E_1024d8e0:;
    ebx = 4u;
    edi = (uintptr_t)(&arg1->p_1d0);
L_1024d8eb:;
E_1024d8eb:;
    if (edi != 0)
    {
    E_1024d8ef:;
        if (((*((uint8_t *)edi)) & 4u) != 0u)
        {
        E_1024d8f4:;
            *out_eax = eax;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                t16 = (XI_AT(-20) StChannelItemResolve(0u, ((void *)ecx), (struct o_10250f30_2 *)((struct o_1024d870_v261 *)edi), (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10001520_v178 *)(*out_edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        E_1024d8fa:;
        }
    }
E_1024d8fd:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        edi = (uint32_t)edi + 0x1cu;
        goto L_1024d8eb;
    }
    ebx = (uint32_t)ebx - 1u;
E_1024d903:;
    if (((uintptr_t)(&arg1->f_cc)) != 0)
    {
    E_1024d911:;
        if ((arg1->f_cc & 2u) != 0u)
        {
        E_1024d91a:;
            *out_eax = (uintptr_t)(&arg1->f_cc);
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                t19 = (XI_AT(-20) StModelItem_Resolve(0u, ((void *)ecx), (struct o_102528f0_2 *)(&arg1->f_cc), (*out_eax), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        E_1024d920:;
            *out_edx = edx;
            (StAvatarRegisterHead(-24, 0x0u, (uintptr_t)((void *)ecx), 0u, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            ecx = t22;
            edx = t23;
        E_1024d926:;
            t24 = arg1->f_10;
            arg1->f_4 = 2u;
            *out_eax = t24;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_14.f_0 = (uintptr_t)arg1;
                t25 = (XI_AT(-32) StAvatarSetHairShader((struct o_10250780_0 *)arg1, t24, 0u, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf));
            }
            t26 = (*out_ecx);
            t27 = (*out_edx);
            eax = t25;
            ecx = t26;
            edx = t27;
        E_1024d937:;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_1c.f_0 = (uintptr_t)arg1;
                (XI_AT(-40) StAvatarSetBodyShader((struct o_102507b0_0 *)arg1, 0u, 0u, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf));
            }
            t28 = (*out_ecx);
            t29 = (*out_edx);
            ecx = t28;
            edx = t29;
        E_1024d93f:;
            if (arg1->f_8 != 0)
            {
                eax = arg1->f_8;
                goto L_1024d95a;
            }
        E_1024d949:;
            if (arg1->f_c == 5u)
            {
                eax = arg1->f_c;
                goto L_1024d970;
            }
            eax = arg1->f_c;
        E_1024d951:;
            if (eax != 7u)
            {
                goto L_1024d97b;
            }
        E_1024d956:;
            loc_10 = 2u;
        L_1024d972:;
        E_1024d972:;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_c.f_0 = in_edi;
                t30 = (XI_AT(-24) StAvatarSetBodyShader((struct o_102507b0_0 *)arg1, loc_10, 0u, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf));
            }
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        E_1024d978:;
        L_1024d97b:;
        E_1024d97b:;
            t32 = arg1->f_18;
            *out_eax = eax;
            *out_ecx = t32;
            t33 = (StAvatar_StoreMode((struct o_102507e0_0 *)arg1, t32, &pnx_callee_eax), pnx_callee_eax);
            t34 = (*out_ecx);
            eax = t33;
            ecx = t34;
            loc_10 = t32;
        E_1024d985:;
            t35 = arg1->f_1c;
            *out_eax = eax;
            *out_edx = t35;
            {
                l_14.f_0 = (uintptr_t)arg1;
                l_10.f_0 = loc_10;
                l_c.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t36 = (XI_AT(-32) StAvatar_Start(0u, (uintptr_t)((struct x_XiDateTime *)ecx), (struct o_10250820_2 *)arg1, t35, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t37 = (*out_ecx);
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
        E_1024d98f:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_20.f_0 = (uintptr_t)arg1;
                t39 = (XI_AT(-36) format_job_code(0u, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (struct o_1024d9f0_5 *)(*out_edi), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (*out_eax)));
            }
            t40 = (*out_ecx);
            t41 = (*out_edx);
            eax = t39;
            ecx = t40;
            edx = t41;
        E_1024d995:;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_20.f_0 = (uintptr_t)arg1;
                t42 = (XI_AT(-44) StAvatar_ResetChannels(0u, ((void *)(*out_ecx)), (struct o_102505a0_2 *)arg1, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), eax, reg_ebp, (*out_ebx), (*out_esi), 1u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
        E_1024d99d:;
            *out_ecx = (uintptr_t)((void *)ecx);
            {
                l_28.f_0 = (uintptr_t)arg1;
                t45 = (XI_AT(-52) StAvatar_SetStopped(((void *)(*out_ecx)), (struct o_102506e0_1 *)arg1, 1u, eax, (*out_edi), edx, &pnx_callee_eax, out_ecx, out_edx));
            }
            t46 = (*out_ecx);
            t47 = (*out_edx);
            eax = t45;
            ecx = t46;
            edx = t47;
        E_1024d9a5:;
            if ((arg1->f_0_1 & 0x20u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_0_1;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_0_1;
            E_1024d9ae:;
                *out_eax = eax;
                *out_ecx = ecx;
                t48 = ((XI_AT(-20) YmMusicServer_PlayNow(0xa9u, edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                t49 = (*out_ecx);
                t50 = (*out_edx);
                eax = t48;
                ecx = t49;
                edx = t50;
            E_1024d9b8:;
            }
        E_1024d9bb:;
            if ((arg1->f_0_1 & 0x40u) != 0u)
            {
            E_1024d9c0:;
                StAvatar_SetTransition((struct o_1024d760_0 *)arg1, 0x3f800000u, 0x14u, xi_as_f32(0x3f800000u), pnx_callee_st, &pnx_callee_top, 0x27fu);
            E_1024d9cd:;
                t51 = arg1->f_0_4;
                arg1->f_2c = 0x411au;
                t52 = ((uint32_t)t51 & 0xffffff00u) | ((uint32_t)t51 & 0xbfu);
                arg1->f_0_4 = t52;
            }
        }
    }
E_1024d9dd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1024d95a:;
E_1024d95a:;
    if (eax != 1u)
    {
        goto L_1024d97b;
    }
E_1024d95f:;
    if (arg1->f_c != 5u)
    {
        eax = arg1->f_c;
        goto L_1024d96b;
    }
    eax = arg1->f_c;
E_1024d967:;
    loc_10 = 2u;
    goto L_1024d972;
L_1024d96b:;
E_1024d96b:;
    if (eax != 6u)
    {
        goto L_1024d97b;
    }
L_1024d970:;
E_1024d970:;
    loc_10 = 1u;
    goto L_1024d972;
    return;
}

#undef StAvatarRegisterHead
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ResolveItemsAndStart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) StAvatar_ResolveItemsAndStart(((a0) == 0x1024d882u ? 1u : (a0) == 0x1024d886u ? 2u : (a0) == 0x1024d88bu ? 3u : (a0) == 0x1024d891u ? 4u : (a0) == 0x1024d894u ? 5u : (a0) == 0x1024d89au ? 6u : (a0) == 0x1024d8a5u ? 7u : (a0) == 0x1024d8a9u ? 8u : (a0) == 0x1024d8aeu ? 9u : (a0) == 0x1024d8b4u ? 10u : (a0) == 0x1024d8b7u ? 11u : (a0) == 0x1024d8bdu ? 12u : (a0) == 0x1024d8c7u ? 13u : (a0) == 0x1024d8ccu ? 14u : (a0) == 0x1024d8d2u ? 15u : (a0) == 0x1024d8d8u ? 16u : (a0) == 0x1024d8e0u ? 17u : (a0) == 0x1024d8ebu ? 18u : (a0) == 0x1024d8efu ? 19u : (a0) == 0x1024d8f4u ? 20u : (a0) == 0x1024d8fau ? 21u : (a0) == 0x1024d8fdu ? 22u : (a0) == 0x1024d903u ? 23u : (a0) == 0x1024d911u ? 24u : (a0) == 0x1024d91au ? 25u : (a0) == 0x1024d920u ? 26u : (a0) == 0x1024d926u ? 27u : (a0) == 0x1024d937u ? 28u : (a0) == 0x1024d93fu ? 29u : (a0) == 0x1024d949u ? 30u : (a0) == 0x1024d951u ? 31u : (a0) == 0x1024d956u ? 32u : (a0) == 0x1024d95au ? 33u : (a0) == 0x1024d95fu ? 34u : (a0) == 0x1024d967u ? 35u : (a0) == 0x1024d96bu ? 36u : (a0) == 0x1024d970u ? 37u : (a0) == 0x1024d972u ? 38u : (a0) == 0x1024d978u ? 39u : (a0) == 0x1024d97bu ? 40u : (a0) == 0x1024d985u ? 41u : (a0) == 0x1024d98fu ? 42u : (a0) == 0x1024d995u ? 43u : (a0) == 0x1024d99du ? 44u : (a0) == 0x1024d9a5u ? 45u : (a0) == 0x1024d9aeu ? 46u : (a0) == 0x1024d9b8u ? 47u : (a0) == 0x1024d9bbu ? 48u : (a0) == 0x1024d9c0u ? 49u : (a0) == 0x1024d9cdu ? 50u : (a0) == 0x1024d9ddu ? 51u : 0u), (void *)(uintptr_t)(a1), (struct o_1024d870_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
