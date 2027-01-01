/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5980 */
#define XI_TYPED
#include "gcUserMessageSetWithType_100e5980.h"
#include "enQueSet_100ddd20.h"
#include "gcCacheGetInstallTimeSize_100e32c0.h"
#include "gcUserMessageReady_100e57c0.h"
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
uint32_t gcUserMessageSetWithType(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e5a77;
    }
    t1 = (XI_AT(-12) gcUserMessageReady(in_df, (uint32_t)(*out_edx), out_eax, out_ecx, out_edx));
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_100e5a77;
    }
    t2 = g_104dfd98;
    ((struct o_10014220_v6 *)t2)->f_19dd0 = arg1;
    t3 = g_104dfd98 + 0x19d50u;
    *out_edx = t3;
    fn_10312090(t3, arg2, 0x80u, t2, (*out_edx), out_edx);
    t4 = (uint32_t)(*out_edx);
    t5 = g_104dfd98;
    ((struct o_10014220_v6 *)t5)->f_19dcf = (uint8_t)0u;
    t6 = g_104dfd98 + 0x19d50u;
    *out_ecx = t6;
    *out_edx = t4;
    (gcCacheSaveUserMessage(-32, arg1, t6, in_df, edi, out_ecx, out_edx), 0u);
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (*out_edx);
    t9 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, (*out_edx), (*out_edx), 0xe0u, out_eax, out_ecx, out_edx, 0xe0u, 0u, 0u);
    if (t9 == 0)
    {
        eax = t9;
        goto L_100e5a77;
    }
    eax = t9;
    ebx = t9;
    t10 = g_104dfd98;
    esi = g_104dfd98 + 0x19d50u;
    edi = ebx + 4u;
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100e5980_v33 *)ebx)->f_94 = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t10;
    t11 = (gcCacheGetInstallTime(-20, 0x0u, (*out_edx), esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ((struct o_100e5980_v33 *)ebx)->f_84 = t11;
    ((struct o_100e5980_v33 *)ebx)->f_88_4 = 0u;
    *out_ecx = t12;
    *out_edx = t13;
    t14 = fn_10312090(ebx + 0x88u, (uintptr_t)(&g_10361e0c), 4u, ebx + 0x88u, (*out_edx), out_edx);
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    t17 = (gcCacheGetInstallTimeSize(out_eax), (uint32_t)(*out_eax));
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    ((struct o_100e5980_v33 *)ebx)->f_8b_1 = (uint8_t)((uint8_t)t17);
    *out_ecx = t18;
    *out_edx = t19;
    t20 = (ntSysGetSrvExCode(out_eax), (uint32_t)(*out_eax));
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    ((struct o_100e5980_v33 *)ebx)->f_8c = t20;
    *out_ecx = t21;
    *out_edx = t22;
    t23 = (ntSysGetCliExCode(out_eax), (*out_eax));
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    ((struct o_100e5980_v33 *)ebx)->f_90 = t23;
    t26 = enQueSet((struct o_100ddd20_0 *)ebx, 0x98u, 0u, &pnx_callee_edx);
    return ((uint32_t)t26 & 0xffffff00u) | 1u;
L_100e5a77:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcCacheGetInstallTime
#undef gcCacheSaveUserMessage
#undef gcZoneSendQueSearch
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcUserMessageSetWithType(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) gcUserMessageSetWithType((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
