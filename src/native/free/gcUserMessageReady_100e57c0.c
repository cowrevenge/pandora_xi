/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e57c0 */
#define XI_TYPED
#include "gcUserMessageReady_100e57c0.h"
#include "enQueSet_100ddd20.h"
#include "gcCacheGetInstallTimeSize_100e32c0.h"
#include "gcCacheLoadUserMessage_100e3340.h"
#include "gcMainGetActivityCount_100f0630.h"
#include "gcMainIncActivityCounter_100f0610.h"
#include "gcZoneSendClientGameStatus_100fc7f0.h"
#include "ntSysGetCliExCode_100da550.h"
#include "ntSysGetSrvExCode_100da530.h"

/* not converted yet: gcCacheGetInstallTime */
#ifdef XI_JUDGE32
#include "gcCacheGetInstallTime_100e3220.h"
#ifdef XI_STACK
#define gcCacheGetInstallTime(sp, a0, a1, a2, a3, a5, a6, a7, a8) (gcCacheGetInstallTime)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define gcCacheGetInstallTime(sp, a0, a1, a2, a3, a5, a6, a7, a8) (gcCacheGetInstallTime)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void gcCacheGetInstallTime(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcCacheGetInstallTime(sp, ...) (gcCacheGetInstallTime)(__VA_ARGS__)
#endif
/* not converted yet: gcCacheSaveUserMessage */
#ifdef XI_JUDGE32
#include "gcCacheSaveUserMessage_100e32d0.h"
#ifdef XI_STACK
#define gcCacheSaveUserMessage(sp, a0, a1, a2, a3, a5, a6) (gcCacheSaveUserMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define gcCacheSaveUserMessage(sp, a0, a1, a2, a3, a5, a6) (gcCacheSaveUserMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void gcCacheSaveUserMessage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcCacheSaveUserMessage(sp, ...) (gcCacheSaveUserMessage)(__VA_ARGS__)
#endif
/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t gcUserMessageReady(uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_100e57c0_v51 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    void *t22;
    uint32_t t23;
    uint32_t t24;
    void *t25;
    uint32_t t26;
    uintptr_t t27;
    void *t28;
    uint32_t t29;
    uintptr_t t3;
    void *t30;
    uint32_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    struct o_100e57c0_v51 *t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e58f6;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->f_19d4c == 0)
    {
        ecx = ((struct o_10014220_v6 *)eax)->f_19d4c;
        *out_edx = in_edx;
        t1 = (gcMainGetActivityCount(out_eax), (*out_eax));
        t2 = (uint32_t)(*out_edx);
        if (t1 != 0)
        {
            eax = g_104dfd98;
            edx = t2;
            *out_ecx = (uint32_t)eax + 0x19d50u;
            *out_edx = (uint32_t)edx;
            ((XI_AT(-24) gcCacheLoadUserMessage((uint32_t)eax + 0x19dd0u, (uint32_t)eax + 0x19d50u, 0x80u, (uint32_t)edi, (uint32_t)esi, out_eax, out_ecx, out_edx)), (*out_eax));
            t7 = ((void *)(*out_ecx));
            t8 = (*out_edx);
            ecx = (uintptr_t)t7;
            edx = t8;
        }
        else
        {
            eax = g_104dfd98;
            ((struct o_10014220_v6 *)eax)->f_19dd0 = 0u;
            edi = g_104dfd98 + 0x19d50u;
            eax = 0u;
            ecx = 0x20u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t3 = g_104dfd98 + 0x19d50u;
            t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_19dd0;
            *out_ecx = t3;
            *out_edx = t4;
            (gcCacheSaveUserMessage(-20, t4, t3, in_df, edi, out_ecx, out_edx), 0u);
            t5 = ((void *)(*out_ecx));
            t6 = (*out_edx);
            ecx = (uintptr_t)t5;
            edx = t6;
        }
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t9 = ((struct o_100e57c0_v51 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0xe0u, out_eax, out_ecx, out_edx, 0xe0u, 0u, 0u));
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        if (t9 == 0)
        {
            ecx = (uintptr_t)t10;
            edx = t11;
        }
        else
        {
            ebx = t9;
            t12 = g_104dfd98;
            esi = g_104dfd98 + 0x19d50u;
            edi = (uintptr_t)(&ebx->p_4);
            ecx = 0x20u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t13 = ((struct o_10014220_v6 *)g_104dfd98)->f_19dd0;
            t14 = g_104dfd98;
            ebx->f_94 = t13;
            *out_eax = t14;
            *out_ecx = t13;
            *out_edx = t12;
            t15 = (gcCacheGetInstallTime(-16, 0x0u, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
            t16 = ((void *)(*out_ecx));
            t17 = (*out_edx);
            ebx->f_84 = t15;
            ebx->f_88_4 = 0u;
            *out_ecx = (uintptr_t)t16;
            *out_edx = t17;
            t18 = fn_10312090((uintptr_t)(&ebx->f_88_4), (uintptr_t)(&g_10361e0c), 4u, (uintptr_t)(&ebx->f_88_4), (*out_edx), out_edx);
            t19 = ((void *)(*out_ecx));
            t20 = (uint32_t)(*out_edx);
            *out_ecx = (uintptr_t)t19;
            *out_edx = t20;
            t21 = (gcCacheGetInstallTimeSize(out_eax), (uint32_t)(*out_eax));
            t22 = ((void *)(*out_ecx));
            t23 = (uint32_t)(*out_edx);
            ebx->f_8b_1 = (uint8_t)((uint8_t)t21);
            *out_ecx = (uintptr_t)t22;
            *out_edx = t23;
            t24 = (ntSysGetSrvExCode(out_eax), (uint32_t)(*out_eax));
            t25 = ((void *)(*out_ecx));
            t26 = (uint32_t)(*out_edx);
            ebx->f_8c = t24;
            *out_ecx = (uintptr_t)t25;
            *out_edx = t26;
            t27 = (ntSysGetCliExCode(out_eax), (*out_eax));
            t28 = ((void *)(*out_ecx));
            t29 = (uint32_t)(*out_edx);
            ebx->f_90 = t27;
            *out_ecx = (uintptr_t)t28;
            *out_edx = t29;
            enQueSet((struct o_100ddd20_0 *)ebx, 0x98u, 0u, &pnx_callee_edx);
            t30 = ((void *)(*out_ecx));
            t31 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)t30;
            edx = t31;
        }
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        gcMainIncActivityCounter();
        t32 = ((void *)(*out_ecx));
        t33 = (*out_edx);
        *out_ecx = (uintptr_t)t32;
        t34 = (gcMainGetActivityCount(out_eax), (*out_eax));
        t35 = (uintptr_t)((void *)(*out_ecx));
        t36 = g_104dfd98;
        ((struct o_10014220_v6 *)t36)->f_19d4c = t34;
        t37 = gcZoneSendClientGameStatus(((void *)(*out_ecx)), edx, out_eax, out_ecx, out_edx);
        eax = t37;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e58f6:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef gcCacheGetInstallTime
#undef gcCacheSaveUserMessage
#undef gcZoneSendQueSearch
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcUserMessageReady(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) gcUserMessageReady((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
