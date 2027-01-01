/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d1a0 */
#define XI_TYPED
#include "StAvatar_Teardown_1024d1a0.h"
#include "StAvatar_RegisterTriggers_1024d490.h"
#include "StAvatar_SetChannel_1024d560.h"
#include "StAvatar_SetPending_1024d5e0.h"
#include "StAvatar_SetStopped_102506e0.h"
#include "StAvatar_SetTableValues_1024d4c0.h"
#include "StAvatar_StopAndFreeBuffers_1024d7b0.h"
#include "StModelItem_ReadStart_10252630.h"

/* not converted yet: YmMusicLoadTask_ctor */
#ifdef XI_JUDGE32
#include "YmMusicLoadTask_ctor_10037960.h"
#ifdef XI_STACK
#define YmMusicLoadTask_ctor(sp, a0, a1, a3, a4, a5) (YmMusicLoadTask_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YmMusicLoadTask_ctor(sp, a0, a1, a3, a4, a5) (YmMusicLoadTask_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YmMusicLoadTask_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMusicLoadTask_ctor(sp, ...) (YmMusicLoadTask_ctor)(__VA_ARGS__)
#endif
/* not converted yet: StAvatar_ReleaseResources */
#ifdef XI_JUDGE32
#include "StAvatar_ReleaseResources_1024d2e0.h"
#ifdef XI_STACK
#define StAvatar_ReleaseResources(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(StAvatar_ReleaseResources)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define StAvatar_ReleaseResources(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(StAvatar_ReleaseResources)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t StAvatar_ReleaseResources(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_ReleaseResources(sp, ...) (StAvatar_ReleaseResources)(__VA_ARGS__)
#endif
/* not converted yet: StAvatar_Reset */
#ifdef XI_JUDGE32
#include "StAvatar_Reset_1024d420.h"
#ifdef XI_STACK
#define StAvatar_Reset(sp, a0, a2, a3, a4) (StAvatar_Reset)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define StAvatar_Reset(sp, a0, a2, a3, a4) (StAvatar_Reset)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void StAvatar_Reset(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_Reset(sp, ...) (StAvatar_Reset)(__VA_ARGS__)
#endif
uintptr_t StAvatar_Teardown(uint32_t pnx_entry, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    uintptr_t l_c;
    struct o_10010020_4 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1024d1ac;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1024d1af;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_1024d1b7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_1024d1c1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_1024d1c6;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_1024d1d1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_1024d1df;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_1024d1e4;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_1024d1f9;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1024d200;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d20d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d213;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d216;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d21e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d224;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d22c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d237;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d240;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d247;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d250;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d255;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d25f;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d281;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d284;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d291;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d299;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8.f_0;
            goto E_1024d2b1;
        default:
            break;
    }
    if (((int32_t)arg_0x8) >= 0)
    {
        eax = arg_0x4;
        ecx = arg_0x8;
    }
    else
    {
        eax = arg_0x4;
    E_1024d1ac:;
        ecx = ((struct o_100030c0_v5 *)eax)->f_8;
    }
E_1024d1af:;
    if (ecx != ((struct o_10021680_v65 *)eax)->f_8)
    {
        edx = ((struct o_10021680_v65 *)eax)->f_8;
        goto L_1024d1e4;
    }
E_1024d1b7:;
    if (((uint32_t)eax + 0xa8u) == 0u)
    {
        edx = (uint32_t)eax + 0xa8u;
        goto L_1024d1e4;
    }
    edx = (uint32_t)eax + 0xa8u;
E_1024d1c1:;
    if (((*((uint8_t *)edx)) & 4u) == 0u)
    {
        goto L_1024d1e4;
    }
E_1024d1c6:;
    if (arg3 == ((struct o_100057d0_v234 *)eax)->f_c)
    {
        goto L_1024d1f9;
    }
E_1024d1d1:;
    t1 = ((uint32_t)((struct o_1024d1a0_v151 *)eax)->f_0 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_1024d1a0_v151 *)eax)->f_0 | 0x80u));
    ((struct o_1024d1a0_v151 *)eax)->f_0 = t1;
    *out_eax = (uintptr_t)((struct o_1024d1a0_v151 *)eax);
    {
        l_4 = in_ebx;
        t2 = (XI_AT(-16) StAvatar_SetPending(((void *)(*out_ecx)), (struct o_1024d5e0_1 *)((struct o_1024d1a0_v151 *)eax), arg3, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t2;
E_1024d1df:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1024d1e4:;
E_1024d1e4:;
    t3 = *((uint32_t *)eax);
    arg_0x8 = ecx;
    arg_0x4 = (uintptr_t)((uint32_t *)eax);
    t4 = (t3 & 0xffffff00u) | (t3 & 0x7fu);
    *((uint32_t *)eax) = t4;
E_1024d200:;
    if (((struct o_10028cd0_v170 *)arg_0x4)->f_4 != 1u)
    {
        esi = (uintptr_t)((struct o_10028cd0_v170 *)arg_0x4);
    }
    else
    {
        esi = (uintptr_t)((struct o_10028cd0_v170 *)arg_0x4);
    E_1024d20d:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c = in_edi;
            l_8.f_0 = in_esi;
            t5 = (XI_AT(-20) StAvatar_StopAndFreeBuffers(0u, (struct o_1024d7b0_1 *)((struct o_1024d1a0_v186 *)esi), 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, (*out_ebx), (*out_edi), (struct o_1024d7b0_17 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    E_1024d213:;
    }
E_1024d216:;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_c = in_edi;
        t8 = (XI_AT(-24) StAvatar_SetStopped(((void *)(*out_ecx)), (struct o_102506e0_1 *)((struct o_1024d1a0_v210 *)esi), 0u, eax, (*out_edi), edx, &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1024d21e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (StAvatar_Reset(-28, (uintptr_t)((struct o_1024d1a0_v226 *)esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    loc_18 = (uintptr_t)((struct o_1024d1a0_v226 *)esi);
E_1024d224:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_18.f_0 = loc_18;
        t14 = ((uint32_t)StAvatar_ReleaseResources(-36, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1024d1a0_v242 *)esi), 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_1024d22c:;
    t17 = arg_0x8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = ((XI_AT(-44) StAvatar_RegisterTriggers(esi, t17, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    edi = t17;
E_1024d237:;
    if (((*((uint8_t *)esi)) & 0x20u) == 0u)
    {
    E_1024d247:;
        t21 = g_10389578[(int32_t)((uint32_t)edi)];
        eax = t21;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
    E_1024d240:;
    }
E_1024d250:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = (YmMusicLoadTask_ctor(-20, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1024d255:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_c = in_edi;
        (XI_AT(-24) StAvatar_SetTableValues(((void *)(*out_ecx)), (struct o_1024d4c0_1 *)((struct o_1024d1a0_v293 *)esi), edi, out_ecx, out_edx));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    ecx = t25;
    edx = t26;
E_1024d25f:;
    t27 = ((struct o_1024d1a0_v301 *)esi)->f_0;
    ((struct o_1024d1a0_v301 *)esi)->f_8 = edi;
    ((struct o_1024d1a0_v301 *)esi)->f_c = arg3;
    ((struct o_1024d1a0_v301 *)esi)->f_4 = 1u;
    if ((t27 & 0x20u) != 0u)
    {
        eax = g_10389538[(int32_t)((uint32_t)edi)];
    }
    else
    {
        eax = g_10389538[(int32_t)((uint32_t)edi)];
    E_1024d281:;
        eax = (uint32_t)eax + 2u;
    }
E_1024d284:;
    *out_eax = eax;
    *out_ecx = (uint32_t)esi + 0xa8u;
    *out_edx = edx;
    {
        l_c = in_edi;
        l_8.f_0 = in_esi;
        l_4 = in_ebx;
        pnx_callee_eax = (*out_eax);
        t28 = (XI_AT(-24) StModelItem_ReadStart(0u, (void *)(*out_ecx), (uint32_t)esi + 0xa8u, eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_1024d291:;
    (XI_AT(-36) StAvatar_SetChannel((struct o_1024d560_0 *)((struct o_1024d1a0_v336 *)esi), edi, arg3, (*out_edx), (*out_esi), &pnx_callee_eax));
    loc_1c = edi;
    loc_20 = (uintptr_t)((struct o_1024d1a0_v336 *)esi);
E_1024d299:;
    t31 = (((uint32_t)arg3 * 2u) + g_10389538[(int32_t)((uint32_t)edi)]) + 4u;
    {
        l_20.f_0 = loc_20;
        l_1c.f_0 = loc_1c;
        l_18.f_0 = arg3;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) StModelItem_ReadStart(0u, ((void *)(*out_ecx)), (uint32_t)esi + 0xccu, t31, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_1024d2b1:;
    t32 = ((struct o_1024d1a0_v363 *)esi)->f_0;
    ((struct o_1024d1a0_v363 *)esi)->f_4c = 0x47c35000u;
    t33 = (t32 & 0xffff00ffu) | (((t32 >> 8u) & 0xf9u) << 8u);
    ((struct o_1024d1a0_v363 *)esi)->f_0 = t33;
    ((struct o_1024d1a0_v363 *)esi)->f_78 = 0u;
    ((struct o_1024d1a0_v363 *)esi)->f_7c = 0u;
    ((struct o_1024d1a0_v363 *)esi)->f_80 = 0u;
    ((struct o_1024d1a0_v363 *)esi)->f_84 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1024d1f9:;
E_1024d1f9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg3;
}

#undef YmMusicLoadTask_ctor
#undef StAvatar_ReleaseResources
#undef StAvatar_Reset
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_Teardown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) StAvatar_Teardown(((a0) == 0x1024d1acu ? 1u : (a0) == 0x1024d1afu ? 2u : (a0) == 0x1024d1b7u ? 3u : (a0) == 0x1024d1c1u ? 4u : (a0) == 0x1024d1c6u ? 5u : (a0) == 0x1024d1d1u ? 6u : (a0) == 0x1024d1dfu ? 7u : (a0) == 0x1024d1e4u ? 8u : (a0) == 0x1024d1f9u ? 9u : (a0) == 0x1024d200u ? 10u : (a0) == 0x1024d20du ? 11u : (a0) == 0x1024d213u ? 12u : (a0) == 0x1024d216u ? 13u : (a0) == 0x1024d21eu ? 14u : (a0) == 0x1024d224u ? 15u : (a0) == 0x1024d22cu ? 16u : (a0) == 0x1024d237u ? 17u : (a0) == 0x1024d240u ? 18u : (a0) == 0x1024d247u ? 19u : (a0) == 0x1024d250u ? 20u : (a0) == 0x1024d255u ? 21u : (a0) == 0x1024d25fu ? 22u : (a0) == 0x1024d281u ? 23u : (a0) == 0x1024d284u ? 24u : (a0) == 0x1024d291u ? 25u : (a0) == 0x1024d299u ? 26u : (a0) == 0x1024d2b1u ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
