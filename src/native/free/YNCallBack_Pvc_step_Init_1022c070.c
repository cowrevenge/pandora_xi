/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c070 */
#define XI_TYPED
#include "YNCallBack_Pvc_step_Init_1022c070.h"
#include "KaComDataBuf_Init_1021e500.h"
#include "KaMenuMagicSel_merge_spell_lists_1022c030.h"

void YNCallBack_Pvc_step_Init(uint32_t pnx_entry, struct o_1022c070_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1022c070_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_820 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2080)))
#define l_81c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2076)))
#define l_818 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2072)))
#define l_814 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2068)))
#define l_810 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2064)))
#define l_80c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2060)))
#define l_808 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2056)))
#define l_804 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2052)))
#define l_800 (*(struct o_102267f0_v11 *)(uintptr_t)(xi_my + (-2048)))
#else
    struct o_10005a40_v6732 l_820;
    struct o_10005a40_v6732 l_81c;
    struct o_100013c0_t3 l_818;
    struct o_10005a40_v6732 l_814;
    struct o_10005a40_v6146 l_810;
    struct o_10005a40_v6146 l_80c;
    struct o_10005a40_v6732 l_808;
    struct o_100013c0_t3 l_804;
    struct o_102267f0_v11 l_800;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c097;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c0a1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c0b6;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c0c1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c0cd;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c0d8;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c0e0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c0e7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_814.f_0;
            in_esi = l_810.f_0;
            in_ebp = l_80c.f_0;
            in_ebx = l_808.f_0;
            *out_ebp = l_80c.f_0;
            *out_ebx = l_808.f_0;
            *out_edi = l_814.f_0;
            *out_esi = l_810.f_0;
            goto E_1022c0f0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c125;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c12f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c134;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c155;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c161;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c170;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c17c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c189;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c191;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c19c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c1a2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c1a9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c1b1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c1cc;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022c1d7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c1e3;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c1ee;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c1f6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c1fb;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c201;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c205;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c20f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c219;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c220;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c226;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c231;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c233;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c23e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022c247;
        default:
            break;
    }
    l_808.f_0 = in_ebx;
    l_80c.f_0 = in_ebp;
    l_810.f_0 = in_esi;
    l_814.f_0 = in_edi;
    esi = (uintptr_t)(&self->a_80[0]);
    edi = (uintptr_t)(&l_800);
    ecx = 0x200u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
    edi = g_10667a74;
L_1022c097:;
E_1022c097:;
    if (l_800.a_0[(int32_t)((uint32_t)esi)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | l_800.a_0[(int32_t)((uint32_t)esi)];
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | l_800.a_0[(int32_t)((uint32_t)esi)];
    E_1022c0a1:;
        if (((struct o_1022c070_v386 *)edi)->a_0[(uint16_t)eax].f_0 == 0u)
        {
            eax = (uintptr_t)(&((struct o_1022c070_v386 *)edi)->a_0[(uint16_t)eax]);
        }
        else
        {
            eax = (uintptr_t)(&((struct o_1022c070_v386 *)edi)->a_0[(uint16_t)eax]);
        E_1022c0b6:;
            if (arg2 == 0u)
            {
                goto L_1022c0cd;
            }
        E_1022c0c1:;
            if ((arg2 >> (((struct o_1003ebf0_v275 *)eax)->f_2 & 0x1fu)) & 1u)
            {
                ecx = (arg2 & 0xffffff00u) | ((struct o_1003ebf0_v275 *)eax)->f_2;
                edx = arg2 >> (((struct o_1003ebf0_v275 *)eax)->f_2 & 0x1fu);
                goto L_1022c0e7;
            }
            edx = arg2 >> (((struct o_1003ebf0_v275 *)eax)->f_2 & 0x1fu);
        L_1022c0cd:;
        E_1022c0cd:;
            if (arg1 == 0)
            {
                goto L_1022c0e0;
            }
        E_1022c0d8:;
            if ((uint32_t)((int16_t)((struct o_10023bd0_v525 *)eax)->f_2) != arg1)
            {
                eax = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)eax)->f_2);
                ecx = arg1;
                goto L_1022c0e7;
            }
            eax = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)eax)->f_2);
        L_1022c0e0:;
        E_1022c0e0:;
            l_800.a_0[(int32_t)((uint32_t)esi)] = (uint16_t)0u;
            ecx = arg1;
        }
    }
L_1022c0e7:;
E_1022c0e7:;
    if (((int32_t)((uint32_t)esi + 1u)) < 1024)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1022c097;
    }
E_1022c0f0:;
    l_818.f_0 = 0x400u;
    l_81c.f_0 = (uintptr_t)(&self->a_80[0]);
    l_820.f_0 = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (KaComDataBuf_Init((struct o_10001520_v178 *)self, (struct o_10001520_v178 *)(&self->a_80[0]), 0x400u, (*out_esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    self->f_880 = 0u;
    KaMenuMagicSel_merge_spell_lists((struct o_1022c030_0 *)self, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx, &pnx_callee_esi);
    edi = (uintptr_t)(&self->a_80[0]);
    eax = 0u;
    ecx = 0x200u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = 1u;
    edi = 0x64u;
L_1022c125:;
E_1022c125:;
    if (((int32_t)((uint32_t)esi & 0x80000007u)) >= 0)
    {
        ecx = (uint32_t)esi & 0x80000007u;
        pf = PARITY((uint32_t)esi & 7u);
        zf = ((uint32_t)esi & 0x80000007u) == 0u;
        sf = ((int32_t)((uint32_t)esi & 0x80000007u)) < 0;
        of = 0u;
    }
    else
    {
        ecx = (uint32_t)esi & 0x80000007u;
    E_1022c12f:;
        pf = PARITY((uint8_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u));
        zf = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0u;
        sf = ((int32_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u)) < 0;
        of = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0x80000000u;
        ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
    }
E_1022c134:;
    t3 = 1u << ((uint32_t)ecx & 0x1fu);
    l_804.f_0 = t3;
    if ((self->a_0[(int32_t)((uint32_t)(((int32_t)((uint32_t)esi + (((uint32_t)(((int32_t)esi) >> 0x1fu)) & 7u))) >> 3u))] & ((uint8_t)t3)) == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | self->a_0[(int32_t)((uint32_t)(((int32_t)((uint32_t)esi + (((uint32_t)(((int32_t)esi) >> 0x1fu)) & 7u))) >> 3u))];
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | self->a_0[(int32_t)((uint32_t)(((int32_t)((uint32_t)esi + (((uint32_t)(((int32_t)esi) >> 0x1fu)) & 7u))) >> 3u))];
    E_1022c155:;
        if ((*(uint16_t *)&(*(uint8_t *)((unsigned char *)g_10667a74 + ((int32_t)((uint32_t)edi))))) != 0u)
        {
            eax = g_10667a74;
        E_1022c161:;
            self->a_80[*(uint16_t *)(eax + edi + 62)] = (uint16_t)((uint16_t)esi);
        }
    }
E_1022c170:;
    if (((int32_t)((uint32_t)edi + 0x64u)) < 102400)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 0x64u;
        goto L_1022c125;
    }
E_1022c17c:;
    eax = (uintptr_t)(&self->a_80[1]);
    edx = (uintptr_t)(&self->a_80[0]);
    esi = 0x3ffu;
L_1022c189:;
E_1022c189:;
    if ((*((uint16_t *)eax)) == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
    E_1022c191:;
        *((uint16_t *)edx) = (uint16_t)((uint16_t)ecx);
        *((uint16_t *)eax) = (uint16_t)0u;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
    }
E_1022c19c:;
    if (esi != 1u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi - 1u;
        goto L_1022c189;
    }
    eax = (uint32_t)eax + 2u;
E_1022c1a2:;
    esi = (uintptr_t)(&self->a_80[0]);
    edi = 0x400u;
L_1022c1a9:;
E_1022c1a9:;
    if ((*((uint16_t *)esi)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
    E_1022c1b1:;
        if ((*(uint16_t *)((unsigned char *)g_10667a74 + ((uint16_t)eax) * 100)) == 0u)
        {
            eax = (uintptr_t)(((unsigned char *)g_10667a74 + ((uint16_t)eax) * 100));
        }
        else
        {
            eax = (uintptr_t)(((unsigned char *)g_10667a74 + ((uint16_t)eax) * 100));
            ecx = g_10667a74;
        E_1022c1cc:;
            if (arg2 == 0u)
            {
                goto L_1022c1e3;
            }
        E_1022c1d7:;
            if ((arg2 >> (((struct o_1003ebf0_v275 *)eax)->f_2 & 0x1fu)) & 1u)
            {
                goto L_1022c1f6;
            }
        L_1022c1e3:;
        E_1022c1e3:;
            if (arg1 == 0)
            {
                goto L_1022c1fb;
            }
        E_1022c1ee:;
            if ((uint32_t)((int16_t)((struct o_10023bd0_v525 *)eax)->f_2) == arg1)
            {
                eax = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)eax)->f_2);
                goto L_1022c1fb;
            }
            eax = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)eax)->f_2);
        L_1022c1f6:;
        E_1022c1f6:;
            *((uint16_t *)esi) = (uint16_t)0u;
        }
    }
L_1022c1fb:;
E_1022c1fb:;
    if (edi != 1u)
    {
        esi = (uint32_t)esi + 2u;
        edi = (uint32_t)edi - 1u;
        goto L_1022c1a9;
    }
    esi = (uint32_t)esi + 2u;
E_1022c201:;
    edx = 0u;
    edi = 0u;
L_1022c205:;
E_1022c205:;
    if (l_800.a_0[(int32_t)((uint32_t)edi)] == 0u)
    {
        esi = ((uint32_t)esi & 0xffff0000u) | l_800.a_0[(int32_t)((uint32_t)edi)];
    }
    else
    {
        esi = ((uint32_t)esi & 0xffff0000u) | l_800.a_0[(int32_t)((uint32_t)edi)];
    E_1022c20f:;
        if (((int32_t)edx) < 1024)
        {
            eax = edx;
        E_1022c219:;
            ecx = (uintptr_t)(&self->a_80[(int32_t)((uint32_t)edx)]);
        L_1022c220:;
        E_1022c220:;
            if ((*((uint16_t *)ecx)) == 0u)
            {
                goto L_1022c233;
            }
        E_1022c226:;
            if (((int32_t)((uint32_t)eax + 1u)) < 1024)
            {
                eax = (uint32_t)eax + 1u;
                ecx = (uint32_t)ecx + 2u;
                goto L_1022c220;
            }
        E_1022c231:;
        }
    }
L_1022c23e:;
E_1022c23e:;
    if (((int32_t)((uint32_t)edi + 1u)) < 1024)
    {
        edi = (uint32_t)edi + 1u;
        goto L_1022c205;
    }
E_1022c247:;
    *out_ebx = l_808.f_0;
    *out_esi = l_810.f_0;
    *out_edi = l_814.f_0;
    *out_ebp = l_80c.f_0;
    return;
L_1022c233:;
E_1022c233:;
    self->a_80[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)esi);
    edx = (uint32_t)eax + 1u;
    goto L_1022c23e;
    return;
}

#undef l_800
#undef l_804
#undef l_808
#undef l_80c
#undef l_810
#undef l_814
#undef l_818
#undef l_81c
#undef l_820

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_Pvc_step_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) YNCallBack_Pvc_step_Init(((a0) == 0x1022c097u ? 1u : (a0) == 0x1022c0a1u ? 2u : (a0) == 0x1022c0b6u ? 3u : (a0) == 0x1022c0c1u ? 4u : (a0) == 0x1022c0cdu ? 5u : (a0) == 0x1022c0d8u ? 6u : (a0) == 0x1022c0e0u ? 7u : (a0) == 0x1022c0e7u ? 8u : (a0) == 0x1022c0f0u ? 9u : (a0) == 0x1022c125u ? 10u : (a0) == 0x1022c12fu ? 11u : (a0) == 0x1022c134u ? 12u : (a0) == 0x1022c155u ? 13u : (a0) == 0x1022c161u ? 14u : (a0) == 0x1022c170u ? 15u : (a0) == 0x1022c17cu ? 16u : (a0) == 0x1022c189u ? 17u : (a0) == 0x1022c191u ? 18u : (a0) == 0x1022c19cu ? 19u : (a0) == 0x1022c1a2u ? 20u : (a0) == 0x1022c1a9u ? 21u : (a0) == 0x1022c1b1u ? 22u : (a0) == 0x1022c1ccu ? 23u : (a0) == 0x1022c1d7u ? 24u : (a0) == 0x1022c1e3u ? 25u : (a0) == 0x1022c1eeu ? 26u : (a0) == 0x1022c1f6u ? 27u : (a0) == 0x1022c1fbu ? 28u : (a0) == 0x1022c201u ? 29u : (a0) == 0x1022c205u ? 30u : (a0) == 0x1022c20fu ? 31u : (a0) == 0x1022c219u ? 32u : (a0) == 0x1022c220u ? 33u : (a0) == 0x1022c226u ? 34u : (a0) == 0x1022c231u ? 35u : (a0) == 0x1022c233u ? 36u : (a0) == 0x1022c23eu ? 37u : (a0) == 0x1022c247u ? 38u : 0u), (struct o_1022c070_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_1022c070_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
