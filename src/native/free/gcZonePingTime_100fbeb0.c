/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fbeb0 */
#define XI_TYPED
#include "gcZonePingTime_100fbeb0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "call_inet_ntoa_100dc3a0.h"
#include "net_get_ping_time_100dc420.h"
#include "ntGameDayGet_10103ab0.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMonthGet_10103a90.h"
#include "ntGameTimeGet_101039e0.h"
#include "ntGameYearGet_10103a80.h"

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
uintptr_t gcZonePingTime(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d2;
    double d3;
    double d4;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_c;
    int64_t q47;
    int64_t q51;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbecc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbeda;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbee8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbef0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf20;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf29;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf36;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf3e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf45;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf50;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf5c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf5e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf70;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbf78;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbfe2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fbffa;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc004;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc00e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc018;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc022;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc02c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc090;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc09e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc0a3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc0a7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc0ad;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc0bf;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc0ca;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc0db;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100fc0de;
        default:
            break;
    }
    t1 = g_104dfd98;
    g_104df930.a_0[0].f_0 = (uint8_t)0u;
    if (t1 == 0)
    {
        edx = in_edx;
        loc_4 = 0u;
        goto L_100fc0de;
    }
    eax = t1;
E_100fbecc:;
    if (g_104dfd94 == 0)
    {
        edx = in_edx;
        loc_4 = 0u;
        goto L_100fc0de;
    }
    ecx = g_104dfd94;
E_100fbeda:;
    if (((struct o_100fbeb0_v211 *)eax)->f_3c408 != 0u)
    {
        edx = in_edx;
        loc_4 = 0u;
        goto L_100fc0de;
    }
E_100fbee8:;
    if (((uint32_t)arg_0x4) == 0u)
    {
        ecx = (uint32_t)arg_0x4;
        edx = in_edx;
        esi = 0u;
        loc_4 = 0u;
    }
    else
    {
        ecx = (uint32_t)arg_0x4;
    E_100fbef0:;
        d2 = (double)((struct o_100fbeb0_v217 *)eax)->f_3c368;
        d3 = (double)((struct o_100fbeb0_v217 *)eax)->f_3c364;
        d4 = (double)((struct o_100fbeb0_v217 *)eax)->f_3c360;
        *out_eax = (uintptr_t)((struct o_100fbeb0_v217 *)eax);
        *out_ecx = ecx;
        *out_edx = in_edx;
        {
            l_24.f_0 = ecx;
            l_20.f_0 = (uint32_t)cow_dlo(d4);
            l_1c.f_0 = (uint32_t)cow_dhi(d4);
            l_18.f_0 = (uint32_t)cow_dlo(d3);
            l_14.f_0 = (uint32_t)cow_dhi(d3);
            l_10.f_0 = (uint32_t)cow_dlo(d2);
            l_c.f_0 = (uint32_t)cow_dhi(d2);
            pnx_callee_eax = (*out_eax);
            t5 = fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&g_104df930), (uintptr_t)(&g_1036243c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_104df930), (uintptr_t)(&g_1036243c));
        }
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    E_100fbf20:;
        esi = eax;
        loc_4 = eax;
    }
E_100fbf29:;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        goto L_100fc09e;
    }
    eax = g_104df770;
E_100fbf36:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-24) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_100fbf3e:;
    *out_eax = eax;
    t11 = KmItem_fn_100fc160();
    esi = eax;
    eax = t11;
E_100fbf45:;
    if (!(((uint32_t)eax >> 8u) & 1u))
    {
        ecx = g_104dfd98;
    E_100fbf5c:;
        ebp = 0u;
    }
    else
    {
        ecx = g_104dfd98;
    E_100fbf50:;
        ebp = ((struct o_100fbeb0_v256 *)ecx)->f_40d82 + 1u;
    }
E_100fbf5e:;
    t12 = ((struct o_100fbeb0_v257 *)ecx)->f_4194;
    arg_0x4 = (uintptr_t)(&g_10362438);
    if (((uint8_t)t12) == 0u)
    {
    E_100fbf70:;
        arg_0x4 = (uintptr_t)(&g_10362434);
    }
E_100fbf78:;
    t13 = xi_divs((uint32_t)esi, 0x3cu);
    t14 = xi_mods((uint32_t)esi, 0x3cu);
    t15 = ((struct o_100fbeb0_v261 *)ecx)->f_40e24;
    t16 = ((struct o_100fbeb0_v261 *)ecx)->f_40e20;
    t17 = ((struct o_100fbeb0_v261 *)ecx)->f_3c354;
    t18 = ((struct o_100fbeb0_v261 *)ecx)->f_419a;
    t19 = ((struct o_100fbeb0_v261 *)ecx)->f_4198;
    t20 = ((struct o_100fbeb0_v261 *)ecx)->f_4196;
    t21 = ((struct o_100fbeb0_v261 *)ecx)->f_419c;
    t22 = arg_0x4;
    t23 = ((struct o_100fbeb0_v261 *)ecx)->f_8;
    t24 = ((struct o_100fbeb0_v261 *)ecx)->f_6;
    t25 = (t23 & 0xffff0000u) | ((struct o_100fbeb0_v261 *)ecx)->f_4170;
    *out_eax = t25;
    t26 = XI_CALL_AT(-64, (uintptr_t)g_10329458, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t25);
    eax = t26;
    ebx = t13;
    edi = t14;
E_100fbfe2:;
    t27 = ((struct o_10014220_v6 *)g_104dfd98)->f_416c;
    *out_eax = (uint16_t)eax;
    t28 = g_104dfd98;
    t29 = call_inet_ntoa(0u, t27);
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_100fbffa:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t32 = (uint32_t)ntGameHourGet(esi, out_edx);
    t33 = (*out_ecx);
    t34 = (uint32_t)(*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_100fc004:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (ntGameDayWeekGet(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (uint32_t)(*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_100fc00e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (ntGameDayGet(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_100fc018:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (ntGameMonthGet(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t42 = (*out_ecx);
    t43 = (uint32_t)(*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_100fc022:;
    *out_eax = eax;
    t44 = ntGameYearGet(((void *)(*out_ecx)), esi);
    eax = t44;
E_100fc02c:;
    t45 = xi_divs(ebx, 0x3cu);
    t46 = xi_mods(ebx, 0x3cu);
    q47 = (int64_t)cow_muls(0x91a2b3c5u, (uint32_t)esi);
    t48 = (uint32_t)(((int32_t)((uint32_t)esi + cow_qhi(q47))) >> 0xbu);
    t49 = xi_divs(t48 + (t48 >> 0x1fu), 0x18u);
    t50 = xi_mods(t48 + (t48 >> 0x1fu), 0x18u);
    q51 = (int64_t)cow_muls(0xc22e4507u, (uint32_t)esi);
    t52 = (uint32_t)(((int32_t)((uint32_t)esi + cow_qhi(q51))) >> 0x10u);
    t53 = t52 + (t52 >> 0x1fu);
    t54 = (uint32_t)(g_104df770 + 0x15110u);
    t55 = (uintptr_t)(&g_104df930.a_0[(int32_t)((uint32_t)loc_4)]);
    *out_ebx = ebx;
    *out_edx = loc_4;
    {
        l_70.f_0 = t54;
        l_6c.f_0 = t53;
        l_68.f_0 = t50;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-124, 0x0u, (uintptr_t)((void *)(*out_ecx)), t55, (uintptr_t)(&g_103623d0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t55, (uintptr_t)(&g_103623d0)));
    }
    t56 = (uint32_t)(*out_edx);
    edx = t56;
E_100fc090:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)(&g_104df930);
L_100fc09e:;
E_100fc09e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t57 = net_get_ping_time();
    t58 = (*out_ecx);
    t59 = (uint32_t)(*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
E_100fc0a3:;
    if (eax == 0)
    {
        goto L_100fc0ca;
    }
E_100fc0a7:;
    *out_eax = eax;
    t60 = call_inet_ntoa(0u, eax);
    t61 = (uint32_t)(*out_edx);
    edx = t61;
    loc_c = eax;
    eax = t60;
E_100fc0ad:;
    t62 = (uintptr_t)(&g_104df930.a_0[(int32_t)((uint32_t)esi)]);
    *out_ebx = (uint32_t)in_ebx;
    *out_edx = edx;
    {
        l_10.f_0 = eax;
        l_c.f_0 = loc_c;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), t62, (uintptr_t)(&g_103623bc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t62, (uintptr_t)(&g_103623bc)));
    }
    t63 = (uint32_t)(*out_edx);
    edx = t63;
E_100fc0bf:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = edx;
    return (uintptr_t)(&g_104df930);
L_100fc0ca:;
E_100fc0ca:;
    t64 = (uintptr_t)(&g_104df930.a_0[(int32_t)((uint32_t)esi)]);
    *out_ebx = (uint32_t)in_ebx;
    *out_edx = t64;
    {
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), t64, (uintptr_t)(&g_103623a8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t64, (uintptr_t)(&g_103623a8)));
    }
    t65 = (uint32_t)(*out_edx);
    edx = t65;
E_100fc0db:;
L_100fc0de:;
E_100fc0de:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = edx;
    return (uintptr_t)(&g_104df930);
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_68
#undef l_6c
#undef l_70
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZonePingTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) gcZonePingTime(((a0) == 0x100fbeccu ? 1u : (a0) == 0x100fbedau ? 2u : (a0) == 0x100fbee8u ? 3u : (a0) == 0x100fbef0u ? 4u : (a0) == 0x100fbf20u ? 5u : (a0) == 0x100fbf29u ? 6u : (a0) == 0x100fbf36u ? 7u : (a0) == 0x100fbf3eu ? 8u : (a0) == 0x100fbf45u ? 9u : (a0) == 0x100fbf50u ? 10u : (a0) == 0x100fbf5cu ? 11u : (a0) == 0x100fbf5eu ? 12u : (a0) == 0x100fbf70u ? 13u : (a0) == 0x100fbf78u ? 14u : (a0) == 0x100fbfe2u ? 15u : (a0) == 0x100fbffau ? 16u : (a0) == 0x100fc004u ? 17u : (a0) == 0x100fc00eu ? 18u : (a0) == 0x100fc018u ? 19u : (a0) == 0x100fc022u ? 20u : (a0) == 0x100fc02cu ? 21u : (a0) == 0x100fc090u ? 22u : (a0) == 0x100fc09eu ? 23u : (a0) == 0x100fc0a3u ? 24u : (a0) == 0x100fc0a7u ? 25u : (a0) == 0x100fc0adu ? 26u : (a0) == 0x100fc0bfu ? 27u : (a0) == 0x100fc0cau ? 28u : (a0) == 0x100fc0dbu ? 29u : (a0) == 0x100fc0deu ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
