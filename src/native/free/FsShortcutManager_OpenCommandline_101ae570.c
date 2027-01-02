/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae570 */
#define XI_TYPED
#include "FsShortcutManager_OpenCommandline_101ae570.h"
#include "FsShortcutManager_busy_flag_ptr_101ae5e0.h"
#include "FsShortcutManager_clear_busy_flag_101ae5f0.h"
#include "FsShortcutManager_copy_decided_text_101ae600.h"
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"
#include "FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t FsShortcutManager_OpenCommandline(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_410 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_n22362 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_410;
    struct o_10005a40_v6732 l_40c;
    struct o_100013c0_t3 l_408;
    struct o_10005a40_v6732 l_404;
    struct o_n22362 l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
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
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_101ae585;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_101ae595;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = g_10662d40;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply((struct o_10122e30_v349 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_101ae585:;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = ((XI_AT(-1028) FsShortcutManager_copy_decided_text(0u, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, (struct o_10004f10_18 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        t7 = g_10662d40;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = t6;
            t8 = (FsTextInput_FsTextInput_closeCommandline((struct o_101b5800_0 *)t7, reg_esi, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
E_101ae595:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (FsShortcutManager_busy_flag_ptr(&pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_404.f_0 = t11;
    l_408.f_0 = arg1;
    l_40c.f_0 = (uintptr_t)(&g_10350ff8);
    l_410.f_0 = (uintptr_t)(&l_400);
    {
        l_408.f_0 = arg1;
        l_404.f_0 = t11;
        l_400.f_0 = l_400.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-1044, 0x0u, (*out_ecx), (uintptr_t)(&l_400), (uintptr_t)(&g_10350ff8), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), (uintptr_t)(&g_10350ff8)));
    }
    l_404.f_0 = (uintptr_t)(&l_400);
    *out_eax = (uintptr_t)(&l_400);
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t13 = g_10662d40;
    t14 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t15 = XI_CALL_AT(-1024, (uintptr_t)((struct o_10017f10_v227 *)t14)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 1u, (uintptr_t)(&l_400));
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    FsShortcutManager_clear_busy_flag();
    t18 = (*out_edx);
    *out_edx = t18;
    return 1u;
}

#undef fn_10312031
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_OpenCommandline(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsShortcutManager_OpenCommandline(((a0) == 0x101ae585u ? 1u : (a0) == 0x101ae595u ? 2u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
