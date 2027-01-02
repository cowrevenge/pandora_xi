/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018f3a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsCandidateMenu_OnDrawCalc_1018f3a0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsCandidateList_clearList_101b4b60.h"
#include "FsCandidateList_getCandidateAt_101b4b80.h"
#include "FsCandidateList_getCandidateNum_101b4b70.h"
#include "FsCandidateMenu__getStartPixel_1018fa00.h"
#include "FsCandidateMenu__getTextWidth_1018f8c0.h"
#include "FsCandidate_getStringPtr_101b46d0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
uintptr_t FsCandidateMenu_OnDrawCalc(uint32_t pnx_entry, struct o_1018f3a0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1018f3a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    struct o_100108b0_v501 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100013c0_t3 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1006bb60_0 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_1000d400_0 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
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
    struct o_1018f3a0_v449 *t40;
    struct o_100108b0_v501 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_100108b0_v501 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3b3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3b7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3be;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3c5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3d7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3df;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3e7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3ee;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3f6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3fa;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f3fc;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f405;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f40a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f40f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f41f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f424;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f429;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f42d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f438;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f43f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f44a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f44f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f45c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f464;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f46e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f472;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f47a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f484;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f48a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f495;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f4a2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f4bc;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f4dc;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f4e3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f4e7;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f4f5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f4fc;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f50b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f50f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f51f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f521;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f52e;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f533;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018f53b;
        default:
            break;
    }
    *out_eax = (uintptr_t)(*(struct o_1018f3a0_v449 **)((unsigned char *)self + XI_BY(0x14, 0x28)))->f_0;
    *out_edx = in_edx;
    t1 = (*(struct o_1018f3a0_v449 **)((unsigned char *)self + XI_BY(0x14, 0x28)))->f_0;
    t2 = XI_CALL_AT(-20, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(*(struct o_1018f3a0_v449 **)((unsigned char *)self + XI_BY(0x14, 0x28))), (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[0].f_18_4));
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_1018f3b3:;
    if (((int32_t)eax) < 0)
    {
    E_1018f3b7:;
        {
            pnx_callee_eax = eax;
            *out_ecx = (uintptr_t)(&self->a_0[0].f_18_4);
            *out_edx = edx;
            t4 = ((XI_AT(-24) FsCandidateList_clearList(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_1018f3be:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (FsCandidateList_getCandidateNum((struct o_1010d190_v6 *)(&self->a_0[0].f_18_4), &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_1018f3c5:;
    if (self->f_2204 == eax)
    {
        loc_4 = eax;
    }
    else
    {
        loc_4 = eax;
    E_1018f3d7:;
        if (((int32_t)eax) <= 0)
        {
            ebx = 0u;
            goto L_1018f40a;
        }
        ebx = 0u;
        edi = 0u;
    L_1018f3df:;
    E_1018f3df:;
        *out_eax = eax;
        t8 = (uintptr_t)FsCandidateList_getCandidateAt((struct o_101b4b80_0 *)(&self->a_0[0].f_18_4), ebx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    E_1018f3e7:;
        *out_eax = (uintptr_t)((struct o_1002c800_v1 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (FsCandidate_getStringPtr((struct o_1004e8d0_v14007 *)((struct o_1002c800_v1 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    E_1018f3ee:;
        *out_edx = edx;
        t12 = (XI_AT(-28) FsCandidateMenu__getTextWidth((*out_ecx), (struct o_1018f8c0_1 *)((struct o_1018f3a0_v306 *)eax), (uintptr_t)((struct o_1018f3a0_v306 *)eax), (*out_edx), out_ecx, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    E_1018f3f6:;
        if (((int32_t)edi) < ((int32_t)eax))
        {
        E_1018f3fa:;
            edi = eax;
        }
    E_1018f3fc:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)loc_4))
        {
            eax = loc_4;
            ebx = (uint32_t)ebx + 1u;
            goto L_1018f3df;
        }
        eax = loc_4;
        ebx = (uint32_t)ebx + 1u;
    E_1018f405:;
        if (((int32_t)edi) >= 90)
        {
            goto L_1018f40f;
        }
    L_1018f40a:;
    E_1018f40a:;
        edi = 0x5au;
    L_1018f40f:;
    E_1018f40f:;
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            goto L_1018f429;
        }
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    E_1018f41f:;
        if (ecx == 2u)
        {
            goto L_1018f43f;
        }
    E_1018f424:;
        if (ecx == 3u)
        {
            goto L_1018f43f;
        }
    L_1018f429:;
    E_1018f429:;
        if (ecx != 0)
        {
            goto L_1018f43f;
        }
    E_1018f42d:;
        if (((int32_t)((uint32_t)edi + 0xcu)) < 140)
        {
            edi = (uint32_t)edi + 0xcu;
        }
        else
        {
        E_1018f438:;
            edi = 0x8cu;
        }
    L_1018f44f:;
    E_1018f44f:;
        self->f_2220 = (uint16_t)((uint16_t)edi);
        self->f_2204 = eax;
    }
E_1018f45c:;
    if (((int32_t)eax) > 0)
    {
    E_1018f464:;
        if (self->f_2218 == 0)
        {
        E_1018f47a:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*self->f_221c);
            t17 = *self->f_221c;
            t18 = XI_CALL_AT(-20, (uintptr_t)t17->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_221c, (uintptr_t)0u, 0u);
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
        E_1018f484:;
            ecx = (uintptr_t)self->f_221c;
        }
        else
        {
            ecx = (uintptr_t)self->f_2218;
        E_1018f46e:;
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
            t14 = ((struct o_100013c0_v109 *)ecx)->f_0;
            t15 = XI_CALL_AT(-20, (uintptr_t)t14->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 0u);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        E_1018f472:;
            ecx = (uintptr_t)self->f_2218;
        }
    E_1018f48a:;
        self->f_2208 = eax;
        *out_eax = (uintptr_t)(*((struct o_1000d400_0 **)ecx));
        *out_edx = edx;
        t20 = *((struct o_1000d400_0 **)ecx);
        t21 = XI_CALL_AT(-20, (uintptr_t)t20->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000d400_0 **)ecx), (uintptr_t)0u, 0u);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    E_1018f495:;
        self->f_220c = eax;
        *out_eax = eax;
        *out_edx = edx;
        t23 = (XI_AT(-24) FsCandidateMenu__getStartPixel(0u, (struct o_1018fa00_1 *)self, (struct o_1018fa00_1 *)(*out_eax), (*out_edx), out_ecx, out_edx));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    E_1018f4a2:;
        t25 = self->f_220c;
        t26 = (uint32_t)eax + (uint32_t)self->f_2208;
        *out_edx = edx;
        t27 = self->f_2208;
        t28 = (uintptr_t)(*(struct o_101626e0_v1168 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t29 = (XI_AT(-32) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)t28, t26, t25, t27, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
        ebx = t25;
        edi = t26;
    E_1018f4bc:;
        t32 = ((uint32_t)ecx & 0xffff0000u) | self->f_2222;
        t33 = ((uint32_t)edx & 0xffff0000u) | self->f_2220;
        *out_eax = (uintptr_t)((struct o_10005130_9 *)eax);
        *out_edx = t33;
        {
            l_20.f_0 = 1u;
            pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            t34 = (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)(*(struct o_101626e0_v1168 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t32, 1u, 1u, edi, ebx, t33, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    E_1018f4dc:;
        *out_eax = eax;
        *out_edx = edx;
        t36 = (XI_AT(-24) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)self, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    E_1018f4e3:;
        if (((uint8_t)eax) == 0u)
        {
        E_1018f4e7:;
            t38 = (uintptr_t)(*(struct o_101626e0_v1168 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            *out_ebx = ebx;
            t39 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-28, 0x0u, (uintptr_t)(&g_10621838), t38, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t38, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t38);
            eax = t39;
        }
    E_1018f4f5:;
        (*(struct o_101626e0_v1168 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_69 = (uint8_t)1u;
    }
E_1018f4fc:;
    t40 = *(struct o_1018f3a0_v449 **)((unsigned char *)self + XI_BY(0x14, 0x28));
    self->f_2201 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)t40->f_0;
    t41 = t40->f_0;
    t42 = XI_CALL_AT(-20, (uintptr_t)t41->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 0u);
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
E_1018f50b:;
    if (((int32_t)eax) >= 0)
    {
    E_1018f521:;
        if (eax != self->f_2202)
        {
            ecx = self->f_2202;
        E_1018f52e:;
            *out_eax = eax;
            t46 = (XI_AT(-24) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            eax = t46;
        }
    }
    else
    {
    E_1018f50f:;
        t44 = (uintptr_t)(*(struct o_101626e0_v1168 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t45 = (XI_AT(-32) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t44, 1u, t44, (*out_edx), &pnx_callee_eax, out_edx));
        eax = t45;
    E_1018f51f:;
    }
E_1018f533:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*(struct o_1018f3a0_v449 **)((unsigned char *)self + XI_BY(0x14, 0x28)))->f_0;
    t47 = (*(struct o_1018f3a0_v449 **)((unsigned char *)self + XI_BY(0x14, 0x28)))->f_0;
    t48 = XI_CALL_AT(-20, (uintptr_t)t47->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*(struct o_1018f3a0_v449 **)((unsigned char *)self + XI_BY(0x14, 0x28))), (uintptr_t)0u, 0u);
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_1018f53b:;
    self->f_2202 = (uint16_t)((uint16_t)eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1018f43f:;
E_1018f43f:;
    if (((int32_t)((uint32_t)edi + 0xcu)) < 200)
    {
        edi = (uint32_t)edi + 0xcu;
    }
    else
    {
    E_1018f44a:;
        edi = 0xc8u;
    }
    goto L_1018f44f;
    return 0u;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu
#undef l_10
#undef l_14
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) FsCandidateMenu_OnDrawCalc(((a0) == 0x1018f3b3u ? 1u : (a0) == 0x1018f3b7u ? 2u : (a0) == 0x1018f3beu ? 3u : (a0) == 0x1018f3c5u ? 4u : (a0) == 0x1018f3d7u ? 5u : (a0) == 0x1018f3dfu ? 6u : (a0) == 0x1018f3e7u ? 7u : (a0) == 0x1018f3eeu ? 8u : (a0) == 0x1018f3f6u ? 9u : (a0) == 0x1018f3fau ? 10u : (a0) == 0x1018f3fcu ? 11u : (a0) == 0x1018f405u ? 12u : (a0) == 0x1018f40au ? 13u : (a0) == 0x1018f40fu ? 14u : (a0) == 0x1018f41fu ? 15u : (a0) == 0x1018f424u ? 16u : (a0) == 0x1018f429u ? 17u : (a0) == 0x1018f42du ? 18u : (a0) == 0x1018f438u ? 19u : (a0) == 0x1018f43fu ? 20u : (a0) == 0x1018f44au ? 21u : (a0) == 0x1018f44fu ? 22u : (a0) == 0x1018f45cu ? 23u : (a0) == 0x1018f464u ? 24u : (a0) == 0x1018f46eu ? 25u : (a0) == 0x1018f472u ? 26u : (a0) == 0x1018f47au ? 27u : (a0) == 0x1018f484u ? 28u : (a0) == 0x1018f48au ? 29u : (a0) == 0x1018f495u ? 30u : (a0) == 0x1018f4a2u ? 31u : (a0) == 0x1018f4bcu ? 32u : (a0) == 0x1018f4dcu ? 33u : (a0) == 0x1018f4e3u ? 34u : (a0) == 0x1018f4e7u ? 35u : (a0) == 0x1018f4f5u ? 36u : (a0) == 0x1018f4fcu ? 37u : (a0) == 0x1018f50bu ? 38u : (a0) == 0x1018f50fu ? 39u : (a0) == 0x1018f51fu ? 40u : (a0) == 0x1018f521u ? 41u : (a0) == 0x1018f52eu ? 42u : (a0) == 0x1018f533u ? 43u : (a0) == 0x1018f53bu ? 44u : 0u), (struct o_1018f3a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1018f3a0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
