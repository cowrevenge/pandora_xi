/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b6e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_do_GetBlock2CF54IfFlag_1022b6e0.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "NetCellFont_GetBlock2CF54IfFlag_100f00a0.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

uint32_t MenuPanels_do_GetBlock2CF54IfFlag(uint32_t pnx_entry, uintptr_t self, struct o_101337d0_v15 *arg1, uintptr_t arg2, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, struct o_10076ff0_v2338 *machine_ebx, uintptr_t machine_edi, struct o_100a3f10_v110 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100a3f10_v110 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b6f1;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b6fa;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b707;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b716;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b71f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b726;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b72e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b736;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b743;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b74b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b74f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b759;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b763;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b767;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b76c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b770;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b77a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b77f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b79a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b7a3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b7b3;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022b7bb;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_1022b7b3;
    }
E_1022b6f1:;
    if (arg1->f_0_1 == 0u)
    {
        eax = in_eax;
        goto L_1022b7b3;
    }
E_1022b6fa:;
    if (g_10667a74 == 0)
    {
        eax = g_10667a74;
        goto L_1022b7b3;
    }
    eax = g_10667a74;
E_1022b707:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = NetCellFont_GetBlock2CF54IfFlag();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1022b7b3;
    }
    ecx = t2;
    edx = t3;
    ebx = t1;
E_1022b716:;
    eax = g_10667a74;
    ebp = 0u;
    edi = 0u;
L_1022b71f:;
E_1022b71f:;
    if ((*(uint16_t *)(eax + ebp)) == 0u)
    {
        goto L_1022b7a3;
    }
E_1022b726:;
    if (((uint8_t)arg2) == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
        goto L_1022b736;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
E_1022b72e:;
    if ((*(uint16_t *)(eax + ebp + 2)) == 6u)
    {
        goto L_1022b7a3;
    }
L_1022b736:;
E_1022b736:;
    {
        l_18.f_0 = edi;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = ((XI_AT(-28) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t4;
        t6 = (MenuPanels_GetRowFirstCell(edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), ((struct o_100a3f10_v110 *)pnx_callee_eax));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = t8;
    esi = (uintptr_t)arg1;
L_1022b743:;
E_1022b743:;
    if (((struct o_100dde40_v19 *)eax)->f_0_1 != ((struct o_100dde40_v19 *)esi)->f_0_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100dde40_v19 *)eax)->f_0_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100dde40_v19 *)eax)->f_0_1;
        cf = ((struct o_100dde40_v19 *)eax)->f_0_1 < ((struct o_100dde40_v19 *)esi)->f_0_1;
        goto L_1022b767;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100dde40_v19 *)eax)->f_0_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100dde40_v19 *)eax)->f_0_1;
E_1022b74b:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1022b763;
    }
E_1022b74f:;
    if (((struct o_1022b5d0_v193 *)eax)->f_1_1 != ((struct o_1022b5d0_v193 *)esi)->f_1_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1022b5d0_v193 *)eax)->f_1_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022b5d0_v193 *)eax)->f_1_1;
        cf = ((struct o_1022b5d0_v193 *)eax)->f_1_1 < ((struct o_1022b5d0_v193 *)esi)->f_1_1;
        goto L_1022b767;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1022b5d0_v193 *)eax)->f_1_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022b5d0_v193 *)eax)->f_1_1;
E_1022b759:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1022b743;
    }
L_1022b763:;
E_1022b763:;
    eax = 0u;
L_1022b76c:;
E_1022b76c:;
    if (eax != 0)
    {
        goto L_1022b79a;
    }
E_1022b770:;
    if (((int32_t)((uint32_t)edi & 0x80000007u)) >= 0)
    {
        ecx = (uint32_t)edi & 0x80000007u;
        pf = PARITY((uint32_t)edi & 7u);
        zf = ((uint32_t)edi & 0x80000007u) == 0u;
        sf = ((int32_t)((uint32_t)edi & 0x80000007u)) < 0;
        of = 0u;
    }
    else
    {
        ecx = (uint32_t)edi & 0x80000007u;
    E_1022b77a:;
        pf = PARITY((uint8_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u));
        zf = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0u;
        sf = ((int32_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u)) < 0;
        of = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0x80000000u;
        ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
    }
E_1022b77f:;
    t9 = 1u << ((uint32_t)ecx & 0x1fu);
    if (((*(uint8_t *)((unsigned char *)((struct o_1022b430_v345 *)ebx) + ((int32_t)((uint32_t)(((int32_t)((uint32_t)edi + (((uint32_t)(((int32_t)edi) >> 0x1fu)) & 7u))) >> 3u))) * XI_BY(1, 5))) & ((uint8_t)t9)) != 0u)
    {
        eax = (((uint32_t)(((int32_t)((uint32_t)edi + (((uint32_t)(((int32_t)edi) >> 0x1fu)) & 7u))) >> 3u)) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1022b430_v345 *)ebx) + ((int32_t)((uint32_t)(((int32_t)((uint32_t)edi + (((uint32_t)(((int32_t)edi) >> 0x1fu)) & 7u))) >> 3u))) * XI_BY(1, 5)));
        goto L_1022b7bb;
    }
    ecx = t9;
    edx = ((uint32_t)(((int32_t)edi) >> 0x1fu)) & 7u;
L_1022b79a:;
E_1022b79a:;
    eax = g_10667a74;
L_1022b7a3:;
E_1022b7a3:;
    if (((int32_t)((uint32_t)ebp + 0x64u)) < 102400)
    {
        ebp = (uint32_t)ebp + 0x64u;
        edi = (uint32_t)edi + 1u;
        goto L_1022b71f;
    }
L_1022b7b3:;
E_1022b7b3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1022b767:;
E_1022b767:;
    eax = ((-cf) + 1u) - cf;
    goto L_1022b76c;
L_1022b7bb:;
E_1022b7bb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_GetBlock2CF54IfFlag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) MenuPanels_do_GetBlock2CF54IfFlag(((a0) == 0x1022b6f1u ? 1u : (a0) == 0x1022b6fau ? 2u : (a0) == 0x1022b707u ? 3u : (a0) == 0x1022b716u ? 4u : (a0) == 0x1022b71fu ? 5u : (a0) == 0x1022b726u ? 6u : (a0) == 0x1022b72eu ? 7u : (a0) == 0x1022b736u ? 8u : (a0) == 0x1022b743u ? 9u : (a0) == 0x1022b74bu ? 10u : (a0) == 0x1022b74fu ? 11u : (a0) == 0x1022b759u ? 12u : (a0) == 0x1022b763u ? 13u : (a0) == 0x1022b767u ? 14u : (a0) == 0x1022b76cu ? 15u : (a0) == 0x1022b770u ? 16u : (a0) == 0x1022b77au ? 17u : (a0) == 0x1022b77fu ? 18u : (a0) == 0x1022b79au ? 19u : (a0) == 0x1022b7a3u ? 20u : (a0) == 0x1022b7b3u ? 21u : (a0) == 0x1022b7bbu ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_101337d0_v15 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_10076ff0_v2338 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_100a3f10_v110 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
