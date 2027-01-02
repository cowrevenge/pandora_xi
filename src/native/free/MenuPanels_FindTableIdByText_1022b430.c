/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b430 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_FindTableIdByText_1022b430.h"
#include "CastCallBack_do_GetCell_1022bf10.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "MenuPanels_IsEntryAvailable_1022b7d0.h"
#include "NetCellFont_GetBlock2CF54IfFlag_100f00a0.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

uintptr_t MenuPanels_FindTableIdByText(uint32_t pnx_entry, uintptr_t self, struct o_10078350_v11 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_100aaf50_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_1002a3b0_v477 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1007b710_v105 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b444;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b44d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b45b;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b467;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b478;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b47c;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b484;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b48a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b491;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b498;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b49f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4ab;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4b2;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4ba;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4ca;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4d3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4d8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4df;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4e8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4f1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4f7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b4ff;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b504;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b50a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b518;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b51d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b534;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b539;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b53f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b546;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b551;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b555;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b55e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b560;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = 0xffffffffu;
        loc_4 = self;
        goto L_1022b560;
    }
E_1022b444:;
    t1 = arg1->f_0_1;
    if (((uint8_t)t1) == 0u)
    {
        eax = 0xffffffffu;
        loc_4 = self;
        goto L_1022b560;
    }
E_1022b44d:;
    if (g_10667a74 == 0)
    {
        eax = 0xffffffffu;
        loc_4 = self;
        goto L_1022b560;
    }
E_1022b45b:;
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    loc_4 = 0u;
L_1022b467:;
E_1022b467:;
    if (((uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)g_10667a74 + ((int32_t)((uint32_t)esi))))))) == 0u)
    {
        goto L_1022b4ba;
    }
    ecx = g_10667a74;
    ebx = (uint32_t)((int16_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)g_10667a74 + ((int32_t)((uint32_t)esi))))));
    edi = (uintptr_t)(((unsigned char *)g_10667a74 + ((int32_t)((uint32_t)esi))));
E_1022b478:;
    if (arg2 == 0)
    {
        goto L_1022b484;
    }
E_1022b47c:;
    if ((uint32_t)((int16_t)((struct o_10023bd0_v525 *)edi)->f_2) != arg2)
    {
        edx = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)edi)->f_2);
        goto L_1022b4ba;
    }
    edx = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)edi)->f_2);
L_1022b484:;
E_1022b484:;
    {
        l_18.f_0 = ebp;
        pnx_callee_eax = arg2;
        *out_ecx = ecx;
        *out_edx = edx;
        t2 = ((XI_AT(-28) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_1007b710_v105 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    loc_18 = ebp;
E_1022b48a:;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)((struct o_1007b710_v105 *)eax);
    *out_ecx = (uintptr_t)((struct o_1007b710_v105 *)eax);
    *out_edx = edx;
    t4 = CastCallBack_do_GetCell((struct o_10076ff0_v2238 *)((struct o_1007b710_v105 *)(*out_ecx)), loc_18, (*out_esi));
    t5 = (uintptr_t)((struct o_1007b710_v105 *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1022b491:;
    {
        l_1c.f_0 = ebp;
        l_18.f_0 = eax;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = ((XI_AT(-32) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    loc_1c = ebp;
E_1022b498:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = eax;
        t9 = (MenuPanels_GetRowFirstCell(loc_1c, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1022b49f:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = edx;
    t12 = XI_CALL_AT(-24, (uintptr_t)g_10662f60, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)eax);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1022b4ab:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1022b4d3;
    }
E_1022b4b2:;
    ebp = loc_4;
L_1022b4ba:;
E_1022b4ba:;
    if (((int32_t)((uint32_t)esi + 0x64u)) < 102400)
    {
        esi = (uint32_t)esi + 0x64u;
        loc_4 = (uint32_t)ebp + 1u;
        ebp = (uint32_t)ebp + 1u;
        goto L_1022b467;
    }
    loc_4 = (uint32_t)ebp + 1u;
E_1022b4ca:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1022b4d3:;
E_1022b4d3:;
    eax = 0u;
    ecx = (uint32_t)edi + 0xeu;
L_1022b4d8:;
E_1022b4d8:;
    t14 = *((uint16_t *)ecx);
    if (((uint16_t)t14) < 0xffffu)
    {
        goto L_1022b4f1;
    }
E_1022b4df:;
    if (((int32_t)((uint32_t)eax + 1u)) < 24)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 2u;
        goto L_1022b4d8;
    }
    eax = (uint32_t)eax + 1u;
E_1022b4e8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1022b4f1:;
E_1022b4f1:;
    if (((int32_t)ebx) <= 0)
    {
        ebp = ebx;
        goto L_1022b551;
    }
    ebp = ebx;
E_1022b4f7:;
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        goto L_1022b551;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
E_1022b4ff:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = ((struct o_1002a3b0_v477 *)NetCellFont_GetBlock2CF54IfFlag());
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = (uintptr_t)t15;
    ecx = t16;
    edx = t17;
E_1022b504:;
    if (((struct o_10076ff0_v2338 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_10076ff0_v2338 *)eax);
    E_1022b50a:;
        if (((int32_t)((uint32_t)loc_4 & 0x80000007u)) >= 0)
        {
            eax = loc_4;
            ecx = (uint32_t)loc_4 & 0x80000007u;
        }
        else
        {
            eax = loc_4;
            ecx = (uint32_t)loc_4 & 0x80000007u;
        E_1022b518:;
            ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
        }
    E_1022b51d:;
        if (((*(uint8_t *)((unsigned char *)((struct o_1022b430_v345 *)esi) + ((int32_t)((uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u))) >> 3u))) * XI_BY(1, 5))) & ((uint8_t)(1u << ((uint32_t)ecx & 0x1fu)))) != 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1022b430_v345 *)esi) + ((int32_t)((uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u))) >> 3u))) * XI_BY(1, 5)));
            edx = ((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u;
            eax = (uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u))) >> 3u);
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1022b430_v345 *)esi) + ((int32_t)((uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u))) >> 3u))) * XI_BY(1, 5)));
            edx = ((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u;
            eax = (uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 7u))) >> 3u);
        E_1022b534:;
            ebp = 0xfffffffeu;
        }
    }
E_1022b539:;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        l_8.f_0 = in_ebx;
        t18 = MenuPanels_IsEntryAvailable((struct o_1022b7d0_0 *)((struct o_100aaf50_1 *)edi), out_ecx, out_edx);
    }
    eax = t18;
E_1022b53f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1022b551;
    }
E_1022b546:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffeu;
L_1022b551:;
E_1022b551:;
    if (ebp != 0)
    {
        goto L_1022b55e;
    }
E_1022b555:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1022b55e:;
E_1022b55e:;
    eax = ebp;
L_1022b560:;
E_1022b560:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindTableIdByText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) MenuPanels_FindTableIdByText(((a0) == 0x1022b444u ? 1u : (a0) == 0x1022b44du ? 2u : (a0) == 0x1022b45bu ? 3u : (a0) == 0x1022b467u ? 4u : (a0) == 0x1022b478u ? 5u : (a0) == 0x1022b47cu ? 6u : (a0) == 0x1022b484u ? 7u : (a0) == 0x1022b48au ? 8u : (a0) == 0x1022b491u ? 9u : (a0) == 0x1022b498u ? 10u : (a0) == 0x1022b49fu ? 11u : (a0) == 0x1022b4abu ? 12u : (a0) == 0x1022b4b2u ? 13u : (a0) == 0x1022b4bau ? 14u : (a0) == 0x1022b4cau ? 15u : (a0) == 0x1022b4d3u ? 16u : (a0) == 0x1022b4d8u ? 17u : (a0) == 0x1022b4dfu ? 18u : (a0) == 0x1022b4e8u ? 19u : (a0) == 0x1022b4f1u ? 20u : (a0) == 0x1022b4f7u ? 21u : (a0) == 0x1022b4ffu ? 22u : (a0) == 0x1022b504u ? 23u : (a0) == 0x1022b50au ? 24u : (a0) == 0x1022b518u ? 25u : (a0) == 0x1022b51du ? 26u : (a0) == 0x1022b534u ? 27u : (a0) == 0x1022b539u ? 28u : (a0) == 0x1022b53fu ? 29u : (a0) == 0x1022b546u ? 30u : (a0) == 0x1022b551u ? 31u : (a0) == 0x1022b555u ? 32u : (a0) == 0x1022b55eu ? 33u : (a0) == 0x1022b560u ? 34u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10078350_v11 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_100aaf50_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
