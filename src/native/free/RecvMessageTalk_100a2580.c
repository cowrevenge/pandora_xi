/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2580 */
#define XI_TYPED
#include "RecvMessageTalk_100a2580.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsTextInput_convertToString_101b7280.h"

/* not converted yet: enQueStrCpy */
#ifdef XI_JUDGE32
#include "enQueStrCpy_100dde40.h"
#ifdef XI_STACK
#define enQueStrCpy(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(enQueStrCpy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define enQueStrCpy(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(enQueStrCpy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t enQueStrCpy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define enQueStrCpy(sp, ...) (enQueStrCpy)(__VA_ARGS__)
#endif
uint32_t RecvMessageTalk(struct o_100a2580_0 *arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(uint32_t *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10076ff0_v2252 *)(uintptr_t)(xi_my + (-408)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_1b4;
    struct o_10005a40_v6732 l_1b0;
    struct o_10005a40_v6732 l_1ac;
    struct o_10005a40_v6732 l_1a8;
    struct o_100013c0_t3 l_1a4;
    struct o_10005a40_v6732 l_1a0;
    uint32_t l_19c;
    struct o_10076ff0_v2252 l_198;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = arg3->f_0 >> 9u;
    l_1a0.f_0 = t1;
    l_1a4.f_0 = 8u;
    l_1a8.f_0 = (uintptr_t)(&arg3->p_7);
    l_1ac.f_0 = 0x97u;
    l_1b0.f_0 = (uintptr_t)(&l_198);
    *out_edx = (uintptr_t)(&l_198);
    {
        l_19c = (uint32_t)(((l_19c & 0xffffff00u) | 0xbfu) & 0xff0000ffu);
        t2 = enQueStrCpy(-436, 8u, t1, (uintptr_t)(&l_198), 0x97u, (uintptr_t)(&arg3->p_7), in_df, &reg_ecx, out_edx);
    }
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        l_1a0.f_0 = 0u;
        l_1a4.f_0 = 0u;
        l_1a8.f_0 = 0x100u;
        l_1ac.f_0 = (uintptr_t)(&l_100);
        l_1b0.f_0 = eax;
        l_1b4.f_0 = (uintptr_t)(&l_198);
        *out_edx = (uintptr_t)(&l_198);
        (XI_AT(-440) FsTextInput_convertToString((struct o_101b7280_0 *)g_10662d40, 0x100u, 0u, 0u, (uintptr_t)(&l_198), eax, (uintptr_t)(&l_100), out_edx));
        t4 = (*out_edx);
        l_1a0.f_0 = 0u;
        l_1a4.f_0 = 1u;
        l_1a8.f_0 = 0u;
        l_1ac.f_0 = (uintptr_t)(&l_19c);
        l_1b0.f_0 = (uintptr_t)(&l_100);
        *out_edx = t4;
        {
            pnx_callee_eax = reg_eax;
            t5 = (XI_AT(-436) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(&l_100), (uintptr_t)(&l_19c), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef enQueStrCpy
#undef l_100
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvMessageTalk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a12) RecvMessageTalk((struct o_100a2580_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13)))
