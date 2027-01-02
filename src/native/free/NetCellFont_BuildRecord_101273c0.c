/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101273c0 */
#define XI_TYPED
#include "NetCellFont_BuildRecord_101273c0.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"
#include "CTkMsgWinData_fn_10129d00_10129d00.h"
#include "xiGetTime_100dbe10.h"

uintptr_t NetCellFont_BuildRecord(uint32_t pnx_entry, struct o_101273c0_1 *self, struct o_101273c0_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101273c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-288)))
#define l_100 (*(struct o_1004e8d0_v14858 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_100013c0_t3 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10001520_v178 l_120;
    struct o_1004e8d0_v14858 l_100;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebp = l_128.f_0;
            *out_ebp = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_10127407;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebp = l_128.f_0;
            *out_ebp = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_1012740d;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebp = l_128.f_0;
            *out_ebp = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_10127411;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebp = l_128.f_0;
            in_ebx = l_124.f_0;
            *out_ebp = l_128.f_0;
            *out_ebx = l_124.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_10127413;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127428;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127454;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127463;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127469;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127475;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127481;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1012748e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127497;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012749d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101274a9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101274b3;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101274c3;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101274cb;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101274d1;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101274dd;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101274e9;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101274f6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101274ff;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127505;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127511;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012751d;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1012752a;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127533;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127539;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127545;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012754f;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1012755c;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127565;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012756b;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127577;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127583;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10127592;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012759b;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101275a1;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101275ad;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101275b9;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101275c6;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101275cf;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101275d8;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101275e5;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101275ee;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101275f4;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127600;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1012760a;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10127618;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10127621;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1012762b;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1012763b;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1012764c;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10127656;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10127666;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10127677;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1012767f;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127693;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10127699;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101276a5;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101276b1;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101276bc;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101276c2;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101276c8;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101276d4;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101276e0;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101276eb;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101276f1;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10127706;
        default:
            break;
    }
    l_124.f_0 = in_ebx;
    l_128.f_0 = in_ebp;
    l_12c.f_0 = in_esi;
    l_130.f_0 = in_edi;
    t1 = (uint32_t)self->f_c;
    ((struct o_101273c0_3 *)arg2)->f_8 = t1;
    ((struct o_101273c0_3 *)arg2)->f_0_2 = (uint16_t)((struct o_101273c0_4 *)arg3)->f_0_2;
    t2 = ((struct o_101273c0_4 *)arg3)->f_2;
    ((struct o_101273c0_3 *)arg2)->f_13 = (uint8_t)1u;
    ((struct o_101273c0_3 *)arg2)->f_2_1 = (uint8_t)((uint8_t)t2);
    t3 = ((struct o_101273c0_3 *)arg2)->f_0_1;
    ((struct o_101273c0_3 *)arg2)->f_38 = 0u;
    ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)0u;
    if (((uint8_t)t3) == 0xceu)
    {
        ecx = (((uint32_t)arg3 | t2) & 0xffffff00u) | t3;
        goto L_10127411;
    }
    ecx = (((uint32_t)arg3 | t2) & 0xffffff00u) | t3;
E_10127407:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x40u) != 0u)
    {
        goto L_10127411;
    }
E_1012740d:;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
L_10127413:;
E_10127413:;
    t4 = ((uint32_t)arg2 & 0xffff0000u) | ((struct o_101273c0_4 *)arg3)->f_0_1;
    l_134.f_0 = t4;
    *out_eax = arg3;
    *out_ecx = ecx;
    t5 = (uintptr_t)CTkMsgWinData_fn_10129cd0(t4, t4, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101276f1;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_10127428:;
    t8 = ((struct o_101273c0_v444 *)eax)->f_3_1;
    ((struct o_101273c0_3 *)arg2)->f_14 = (uint8_t)((uint8_t)t8);
    t9 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101273c0_v444 *)eax)->f_2_1;
    l_134.f_0 = t9;
    *out_edx = t9;
    t10 = CTkMsgWinData_fn_10129d00(t9, (uintptr_t)((struct o_101273c0_v444 *)eax), (*out_edx), out_edx);
    t11 = (*out_edx);
    ((struct o_101273c0_3 *)arg2)->f_4 = t10;
    t12 = ((struct o_101273c0_3 *)arg2)->f_0_1;
    ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)0u;
    if ((t12 - 1u) > 0xddu)
    {
        goto L_10127706;
    }
    eax = t12 - 1u;
    edx = t11;
E_10127454:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 8:
            ecx = 0u;
            goto L_10127463;
        case 1:
            ;
        case 2:
            ;
        case 9:
            ;
        case 10:
            ecx = 1u;
            goto L_10127497;
        case 3:
            ;
        case 11:
            ecx = 2u;
            goto L_101274cb;
        case 4:
            ;
        case 12:
            ecx = 3u;
            goto L_101274ff;
        case 5:
            ;
        case 13:
            ecx = 4u;
            goto L_10127533;
        case 6:
            ;
        case 14:
            ecx = 5u;
            goto L_1012759b;
        case 134:
            ecx = 6u;
            goto L_10127677;
        case 151:
            ;
        case 189:
            goto L_101275cf;
        case 205:
            ecx = 8u;
            goto L_10127621;
        case 207:
            ecx = 9u;
            goto L_1012764c;
        case 209:
            goto L_101275d8;
        case 210:
            ;
        case 211:
            ecx = 11u;
            goto L_101275ee;
        case 212:
            ;
        case 213:
            ecx = 12u;
            goto L_10127565;
        case 218:
            ;
        case 219:
            ecx = 13u;
            goto L_10127693;
        case 220:
            ;
        case 221:
            ecx = 14u;
            goto L_101276c2;
        case 7:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            ;
        case 128:
            ;
        case 129:
            ;
        case 130:
            ;
        case 131:
            ;
        case 132:
            ;
        case 133:
            ;
        case 135:
            ;
        case 136:
            ;
        case 137:
            ;
        case 138:
            ;
        case 139:
            ;
        case 140:
            ;
        case 141:
            ;
        case 142:
            ;
        case 143:
            ;
        case 144:
            ;
        case 145:
            ;
        case 146:
            ;
        case 147:
            ;
        case 148:
            ;
        case 149:
            ;
        case 150:
            ;
        case 152:
            ;
        case 153:
            ;
        case 154:
            ;
        case 155:
            ;
        case 156:
            ;
        case 157:
            ;
        case 158:
            ;
        case 159:
            ;
        case 160:
            ;
        case 161:
            ;
        case 162:
            ;
        case 163:
            ;
        case 164:
            ;
        case 165:
            ;
        case 166:
            ;
        case 167:
            ;
        case 168:
            ;
        case 169:
            ;
        case 170:
            ;
        case 171:
            ;
        case 172:
            ;
        case 173:
            ;
        case 174:
            ;
        case 175:
            ;
        case 176:
            ;
        case 177:
            ;
        case 178:
            ;
        case 179:
            ;
        case 180:
            ;
        case 181:
            ;
        case 182:
            ;
        case 183:
            ;
        case 184:
            ;
        case 185:
            ;
        case 186:
            ;
        case 187:
            ;
        case 188:
            ;
        case 190:
            ;
        case 191:
            ;
        case 192:
            ;
        case 193:
            ;
        case 194:
            ;
        case 195:
            ;
        case 196:
            ;
        case 197:
            ;
        case 198:
            ;
        case 199:
            ;
        case 200:
            ;
        case 201:
            ;
        case 202:
            ;
        case 203:
            ;
        case 204:
            ;
        case 206:
            ;
        case 208:
            ;
        case 214:
            ;
        case 215:
            ;
        case 216:
            ;
        case 217:
            goto L_10127706;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10127411:;
E_10127411:;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    goto L_10127413;
L_10127463:;
E_10127463:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_10127469:;
        *out_eax = eax;
        *out_edx = edx;
        t37 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t38 = (uint32_t)(*out_edx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t37;
        if (((uint8_t)ebx) == 0u)
        {
            edx = t38;
        E_10127475:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
E_10127481:;
    if (self->f_6404c_1 & 1u)
    {
    E_1012748e:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
L_10127706:;
E_10127706:;
    l_134.f_0 = 0x20u;
    l_138.f_0 = (uintptr_t)(&l_120);
    l_13c.f_0 = 0x80u;
    l_140.f_0 = (uintptr_t)(&l_100);
    l_144.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_120);
    *out_edx = (uintptr_t)arg1;
    t40 = CTkMsgWinData_fn_101284f0((uintptr_t)arg1, (uintptr_t)(&l_100), 0x80u, (struct x_menu_conf1 *)(&l_120), 0x20u, (*out_ebp), out_ecx);
    t41 = (*out_edx);
    esi = (uintptr_t)(&l_120);
    edi = arg2 + 0x18u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t42 = l_130.f_0;
    ((struct o_101273c0_3 *)arg2)->f_37 = (uint8_t)0u;
    *out_ebx = l_124.f_0;
    *out_esi = l_12c.f_0;
    *out_edi = t42;
    *out_ebp = l_128.f_0;
    *out_edx = t41;
    return t40;
L_10127497:;
E_10127497:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_1012749d:;
        *out_eax = eax;
        t34 = (XI_AT(-308) xiGetTime(0u, (void *)ecx, (*out_edx), out_ecx, out_edx));
        t35 = (uint32_t)(*out_ecx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t34;
        if (((uint8_t)ebx) != 0u)
        {
            eax = t34;
            ecx = t35;
        }
        else
        {
            eax = t34;
            ecx = t35;
        E_101274a9:;
            t36 = ((struct o_101273c0_3 *)arg2)->f_15;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((t36 & 0xf1u) | 1u);
            eax = (((uint32_t)eax & 0xffffff00u) | (t36 & 0xf1u)) | 1u;
        }
    }
E_101274b3:;
    if ((self->f_6404c_1 & 2u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 2u;
    E_101274c3:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)((uint8_t)eax);
    }
    goto L_10127706;
L_101274cb:;
E_101274cb:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_101274d1:;
        *out_eax = eax;
        t32 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t33 = (uint32_t)(*out_ecx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t32;
        if (((uint8_t)ebx) == 0u)
        {
            ecx = t33;
        E_101274dd:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
E_101274e9:;
    if ((self->f_6404c_1 & 4u) != 0u)
    {
    E_101274f6:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_101274ff:;
E_101274ff:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_10127505:;
        *out_eax = eax;
        *out_edx = edx;
        t30 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t31 = (uint32_t)(*out_edx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t30;
        if (((uint8_t)ebx) == 0u)
        {
            edx = t31;
        E_10127511:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
E_1012751d:;
    if ((self->f_6404c_1 & 8u) != 0u)
    {
    E_1012752a:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_10127533:;
E_10127533:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_10127539:;
        *out_eax = eax;
        t29 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        ((struct o_101273c0_3 *)arg2)->f_38 = t29;
        if (((uint8_t)ebx) == 0u)
        {
            eax = t29;
        E_10127545:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
E_1012754f:;
    if ((self->f_6404c_1 & 0x10u) != 0u)
    {
    E_1012755c:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_10127565:;
E_10127565:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_1012756b:;
        *out_eax = eax;
        t27 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t28 = (uint32_t)(*out_ecx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t27;
        if (((uint8_t)ebx) == 0u)
        {
            ecx = t28;
        E_10127577:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
E_10127583:;
    if ((self->f_6404c_4 >> 8u) & 1u)
    {
    E_10127592:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_1012759b:;
E_1012759b:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_101275a1:;
        *out_eax = eax;
        *out_edx = edx;
        t25 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t26 = (uint32_t)(*out_edx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t25;
        if (((uint8_t)ebx) == 0u)
        {
            edx = t26;
        E_101275ad:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
E_101275b9:;
    if ((self->f_6404c_1 & 0x20u) != 0u)
    {
    E_101275c6:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_101275cf:;
E_101275cf:;
    ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)1u;
    goto L_10127706;
L_101275d8:;
E_101275d8:;
    if ((self->f_6404c_1 & 0x40u) != 0u)
    {
    E_101275e5:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_101275ee:;
E_101275ee:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_101275f4:;
        *out_eax = eax;
        t23 = (XI_AT(-308) xiGetTime(0u, (void *)ecx, (*out_edx), out_ecx, out_edx));
        ((struct o_101273c0_3 *)arg2)->f_38 = t23;
        if (((uint8_t)ebx) != 0u)
        {
            eax = t23;
        }
        else
        {
            eax = t23;
        E_10127600:;
            t24 = ((struct o_101273c0_3 *)arg2)->f_15;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((t24 & 0xf1u) | 1u);
            eax = (((uint32_t)eax & 0xffffff00u) | (t24 & 0xf1u)) | 1u;
        }
    }
E_1012760a:;
    if (((int8_t)self->f_6404c_1) < 0)
    {
    E_10127618:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_10127621:;
E_10127621:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_1012762b:;
        *out_eax = eax;
        t21 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t22 = (uint32_t)(*out_ecx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t21;
        if (((uint8_t)ebx) == 0u)
        {
            ecx = t22;
        E_1012763b:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
    goto L_10127706;
L_1012764c:;
E_1012764c:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_10127656:;
        *out_eax = eax;
        *out_edx = edx;
        t19 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t20 = (uint32_t)(*out_edx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t19;
        if (((uint8_t)ebx) == 0u)
        {
            edx = t20;
        E_10127666:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
    goto L_10127706;
L_10127677:;
E_10127677:;
    if (((uint8_t)ebx) == 0u)
    {
    E_1012767f:;
        *out_eax = eax;
        t18 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        ((struct o_101273c0_3 *)arg2)->f_38 = t18;
        ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
    }
    goto L_10127706;
L_10127693:;
E_10127693:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_10127699:;
        *out_eax = eax;
        t16 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t17 = (uint32_t)(*out_ecx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t16;
        if (((uint8_t)ebx) == 0u)
        {
            ecx = t17;
        E_101276a5:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
E_101276b1:;
    if (((self->f_6404c_4 >> 8u) & 2u) != 0u)
    {
    E_101276bc:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_101276c2:;
E_101276c2:;
    if ((((struct o_101273c0_3 *)arg2)->f_1_1 & 0x1fu) == 0u)
    {
    E_101276c8:;
        *out_eax = eax;
        *out_edx = edx;
        t14 = (XI_AT(-308) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t15 = (uint32_t)(*out_edx);
        ((struct o_101273c0_3 *)arg2)->f_38 = t14;
        if (((uint8_t)ebx) == 0u)
        {
            edx = t15;
        E_101276d4:;
            ((struct o_101273c0_3 *)arg2)->f_15 = (uint8_t)((((struct o_101273c0_3 *)arg2)->f_15 & 0xf1u) | 1u);
        }
    }
E_101276e0:;
    if (((self->f_6404c_4 >> 8u) & 4u) != 0u)
    {
    E_101276eb:;
        ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)2u;
    }
    goto L_10127706;
L_101276f1:;
E_101276f1:;
    l_134.f_0 = 0u;
    ((struct o_101273c0_3 *)arg2)->f_14 = (uint8_t)0u;
    t39 = CTkMsgWinData_fn_10129d00(0u, eax, (*out_edx), out_edx);
    ((struct o_101273c0_3 *)arg2)->f_4 = t39;
    ((struct o_101273c0_3 *)arg2)->f_12 = (uint8_t)0u;
    goto L_10127706;
    return 0u;
}

#undef l_100
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_BuildRecord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) NetCellFont_BuildRecord(((a0) == 0x10127407u ? 1u : (a0) == 0x1012740du ? 2u : (a0) == 0x10127411u ? 3u : (a0) == 0x10127413u ? 4u : (a0) == 0x10127428u ? 5u : (a0) == 0x10127454u ? 6u : (a0) == 0x10127463u ? 7u : (a0) == 0x10127469u ? 8u : (a0) == 0x10127475u ? 9u : (a0) == 0x10127481u ? 10u : (a0) == 0x1012748eu ? 11u : (a0) == 0x10127497u ? 12u : (a0) == 0x1012749du ? 13u : (a0) == 0x101274a9u ? 14u : (a0) == 0x101274b3u ? 15u : (a0) == 0x101274c3u ? 16u : (a0) == 0x101274cbu ? 17u : (a0) == 0x101274d1u ? 18u : (a0) == 0x101274ddu ? 19u : (a0) == 0x101274e9u ? 20u : (a0) == 0x101274f6u ? 21u : (a0) == 0x101274ffu ? 22u : (a0) == 0x10127505u ? 23u : (a0) == 0x10127511u ? 24u : (a0) == 0x1012751du ? 25u : (a0) == 0x1012752au ? 26u : (a0) == 0x10127533u ? 27u : (a0) == 0x10127539u ? 28u : (a0) == 0x10127545u ? 29u : (a0) == 0x1012754fu ? 30u : (a0) == 0x1012755cu ? 31u : (a0) == 0x10127565u ? 32u : (a0) == 0x1012756bu ? 33u : (a0) == 0x10127577u ? 34u : (a0) == 0x10127583u ? 35u : (a0) == 0x10127592u ? 36u : (a0) == 0x1012759bu ? 37u : (a0) == 0x101275a1u ? 38u : (a0) == 0x101275adu ? 39u : (a0) == 0x101275b9u ? 40u : (a0) == 0x101275c6u ? 41u : (a0) == 0x101275cfu ? 42u : (a0) == 0x101275d8u ? 43u : (a0) == 0x101275e5u ? 44u : (a0) == 0x101275eeu ? 45u : (a0) == 0x101275f4u ? 46u : (a0) == 0x10127600u ? 47u : (a0) == 0x1012760au ? 48u : (a0) == 0x10127618u ? 49u : (a0) == 0x10127621u ? 50u : (a0) == 0x1012762bu ? 51u : (a0) == 0x1012763bu ? 52u : (a0) == 0x1012764cu ? 53u : (a0) == 0x10127656u ? 54u : (a0) == 0x10127666u ? 55u : (a0) == 0x10127677u ? 56u : (a0) == 0x1012767fu ? 57u : (a0) == 0x10127693u ? 58u : (a0) == 0x10127699u ? 59u : (a0) == 0x101276a5u ? 60u : (a0) == 0x101276b1u ? 61u : (a0) == 0x101276bcu ? 62u : (a0) == 0x101276c2u ? 63u : (a0) == 0x101276c8u ? 64u : (a0) == 0x101276d4u ? 65u : (a0) == 0x101276e0u ? 66u : (a0) == 0x101276ebu ? 67u : (a0) == 0x101276f1u ? 68u : (a0) == 0x10127706u ? 69u : 0u), (struct o_101273c0_1 *)(uintptr_t)(a1), (struct o_101273c0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_101273c0_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
