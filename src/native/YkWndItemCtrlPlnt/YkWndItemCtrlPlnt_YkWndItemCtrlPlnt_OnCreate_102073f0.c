/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102073f0 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_OnCreate_102073f0.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"

/* not converted yet: system_message_decode_and_put */
#ifdef XI_JUDGE32
#include "system_message_decode_and_put_100a1860.h"
#ifdef XI_STACK
#define system_message_decode_and_put(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_decode_and_put)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_decode_and_put(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_decode_and_put)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_decode_and_put(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_decode_and_put(sp, ...) (system_message_decode_and_put)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_YkMyroom_IsRent */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#define YkMyroom_YkMyroom_IsRent(a0) (YkMyroom_YkMyroom_IsRent)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkMyroom_YkMyroom_IsRent(uintptr_t *);
#endif
/* not converted yet: FaqHelp_Rebuild */
#ifdef XI_JUDGE32
#include "FaqHelp_Rebuild_1021c7e0.h"
#ifdef XI_STACK
#define FaqHelp_Rebuild(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FaqHelp_Rebuild)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define FaqHelp_Rebuild(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FaqHelp_Rebuild)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t FaqHelp_Rebuild(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FaqHelp_Rebuild(sp, ...) (FaqHelp_Rebuild)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_OnCreate(struct o_102073f0_0 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1012e1a0_v135 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (uint32_t)(*out_edx);
    if (t2 == 9u)
    {
        eax = t2;
        ecx = g_10666e6c;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        ecx = (uintptr_t)g_10666e30;
    }
    self->f_c = 0u;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = FaqHelp_Rebuild(-24, 0x0u, ecx, 0u, 0u, 3u, 0x12u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    *out_ecx = g_106631d4;
    *out_edx = t5;
    t6 = g_106631d4;
    t7 = (YkMyroom_YkMyroom_IsRent(out_eax), (uint32_t)(*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = (myroom_has_no_located_furniture(out_eax, out_ecx, out_edx), (*out_eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (((uint8_t)t10) == 0u)
        {
            eax = t10;
            edx = t12;
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            *out_eax = eax;
            *out_edx = edx;
            t13 = system_message_decode_and_put(-8, 0x0u, 0x3du, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef system_message_decode_and_put
#undef YkMyroom_YkMyroom_IsRent
#undef FaqHelp_Rebuild

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_OnCreate((struct o_102073f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
