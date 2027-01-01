/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e9110 */
#define XI_TYPED
#include "YkWndConquestMain_menu_conquer_101e9110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YkWndConquestMain_Close_101e6ca0.h"

void YkWndConquestMain_menu_conquer(struct o_101e9110_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint8_t *ebp;
    uint32_t ebx;
    uintptr_t ecx;
    struct o_101e9110_v3 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_101e9110_v3 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    if (g_10663648 != 0)
    {
        t1 = ((struct o_101e9110_v3 *)(XI_AT(-36) YkWndConquestData_Open(0u, (*out_edx), &pnx_callee_eax, out_edx)));
        if (t1 != 0)
        {
            edi = t1;
            self->f_58 = 0xbf800000u;
            self->f_5c = 0xbf800000u;
            self->f_60 = 0xbf800000u;
            t2 = ((struct o_101d1e90_v146 *)g_10663648)->f_16c;
            if (((struct o_101d1e90_v146 *)g_10663648)->f_16c != ((struct o_101d1e90_v146 *)g_10663648)->f_170)
            {
                eax = g_10663648;
                edx = ((struct o_101d1e90_v146 *)g_10663648)->f_170;
                ebx = t2;
                goto L_101e928e;
            }
            edx = ((struct o_101d1e90_v146 *)g_10663648)->f_170;
            ebx = t2;
            loc_10 = t2;
            if (g_104dfd98 == 0)
            {
                eax = g_104dfd98;
                goto L_101e928e;
            }
            eax = g_104dfd98;
            t3 = ((struct o_10014220_v6 *)eax)->f_3c350_4;
            *out_ecx = (uintptr_t)(&self->f_58);
            *out_edx = edx;
            t4 = YkWndConquestMain_Close(t3, 1u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (((uint8_t)t4) == 0u)
            {
                eax = t4;
                edx = t6;
                goto L_101e928a;
            }
            ecx = t5;
            eax = 0u;
            edx = 0u;
            esi = 0u;
            cf = 0u;
            pf = PARITY(0u);
            zf = 1u;
            sf = 0u;
            of = 0u;
            x0 = (double)g_103295d8;
        L_101e91a9:;
            if (((((((uint32_t)eax) & 0x1fu) != 0u) ? ((uint8_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)edi->a_2[(int32_t)ebx].f_0))) >> (((((uint32_t)eax) & 0x1fu) < 8u) ? (((uint32_t)eax) & 0x1fu) : 7u)))) : edi->a_2[(int32_t)ebx].f_0) & 3u) == 1u)
            {
                self->f_18 = (uint8_t)((uint8_t)((uint32_t)edx));
                esi = ((uint32_t)esi) + 1u;
            }
            t7 = (uint32_t)((int8_t)edi->a_82_1[(int32_t)((uint32_t)edx)]);
            if (((int32_t)(((uint32_t)eax) + 2u)) < 6)
            {
                ecx = t7;
                edx = ((uint32_t)edx) + 1u;
                cf = (((uint32_t)eax) + 2u) < 6u;
                pf = PARITY((uint8_t)(((uint32_t)eax) - 4u));
                zf = ((uint32_t)eax) == 4u;
                sf = ((int32_t)(((uint32_t)eax) - 4u)) < 0;
                of = (((((uint32_t)eax) + 2u) ^ 6u) & ((((uint32_t)eax) + 2u) ^ (((uint32_t)eax) - 4u))) >> 0x1fu;
                eax = ((uint32_t)eax) + 2u;
                x0 = xi_fr(pnx_fcw, x0 + ((double)((int32_t)t7)));
                goto L_101e91a5;
            }
            eax = ((uint32_t)eax) + 2u;
            x0 = xi_fr(pnx_fcw, x0 + ((double)((int32_t)t7)));
            if (((int32_t)((uint32_t)esi)) > 1)
            {
                self->f_18 = (uint8_t)4u;
            }
            if ((edi->a_2[(int32_t)loc_10].f_2 & 0x40u) == 0u)
            {
                ebp = &edi->a_2[(int32_t)loc_10].f_2;
            }
            else
            {
                ebp = &edi->a_2[(int32_t)loc_10].f_2;
                self->f_18 = (uint8_t)3u;
            }
            t8 = edi->f_90;
            eax = t8;
            ecx = 0u;
            edx = (uintptr_t)(&self->f_58);
            x0 = xi_fr(pnx_fcw, x0 + ((double)((int32_t)t8)));
        L_101e9215:;
            if (x0 == ((double)g_103295d8))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
                *(uint32_t *)&(*((float *)edx)) = 0u;
            }
            else
            {
                t9 = (uint32_t)((int8_t)edi->a_82_1[(int32_t)((uint32_t)ecx)]);
                *((float *)edx) = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t9)) / x0));
                eax = t9;
            }
            if (((int32_t)(((uint32_t)ecx) + 1u)) < 3)
            {
                ecx = ((uint32_t)ecx) + 1u;
                edx = (uintptr_t)(((float *)edx) + (1));
                goto L_101e9215;
            }
            edx = (uintptr_t)(((float *)edx) + (1));
            if (x0 == ((double)g_103295d8))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
                *(uint32_t *)&self->f_64 = 0u;
                self->f_14 = (uint8_t)1u;
                ebx = loc_10;
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
                t10 = edi->f_90;
                self->f_14 = (uint8_t)1u;
                self->f_64 = (float)((float)xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t10, 0u))) / x0));
                ebx = loc_10;
            }
        L_101e92d8:;
            t13 = edi->a_2[(int32_t)ebx].f_3;
            self->f_15 = (uint8_t)((uint8_t)(t13 - 1u));
            if (((int8_t)(t13 - 1u)) >= 0)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t13 - 1u));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t13 - 1u));
                self->f_15 = (uint8_t)4u;
            }
            t14 = *ebp;
            self->f_16 = (uint8_t)((t14 >> 6u) & 1u);
            self->f_17 = (uint8_t)edi->f_88_1;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-52) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10381f34), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
    return;
L_101e91a5:;
    ebx = loc_10;
    goto L_101e91a9;
L_101e928a:;
L_101e928e:;
    if (((int8_t)edi->a_2[(int32_t)ebx].f_2) >= 0)
    {
        ebp = &edi->a_2[(int32_t)ebx].f_2;
        eax = 0u;
        ecx = (uintptr_t)(&self->f_58);
        esi = (uintptr_t)(&self->f_58);
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
    L_101e92ad:;
        t11 = (uint32_t)((int8_t)((((((uint32_t)eax) & 0x1fu) != 0u) ? ((uint8_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)(*ebp)))) >> (((((uint32_t)eax) & 0x1fu) < 8u) ? (((uint32_t)eax) & 0x1fu) : 7u)))) : (*ebp)) & 3u));
        t12 = *ebp;
        *((float *)esi) = (float)((float)((double)((int32_t)t11)));
        if (((int32_t)(((uint32_t)eax) + 2u)) < 6)
        {
            ecx = t11;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint32_t)(((((uint32_t)eax) & 0x1fu) != 0u) ? (uint8_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)t12))) >> (((((uint32_t)eax) & 0x1fu) < 8u) ? (((uint32_t)eax) & 0x1fu) : 7u))) : t12) & 3u);
            esi = (uintptr_t)(((float *)esi) + (1));
            cf = (((uint32_t)eax) + 2u) < 6u;
            pf = PARITY((uint8_t)(((uint32_t)eax) - 4u));
            zf = ((uint32_t)eax) == 4u;
            sf = ((int32_t)(((uint32_t)eax) - 4u)) < 0;
            of = (((((uint32_t)eax) + 2u) ^ 6u) & ((((uint32_t)eax) + 2u) ^ (((uint32_t)eax) - 4u))) >> 0x1fu;
            eax = ((uint32_t)eax) + 2u;
            goto L_101e92ad;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint32_t)(((((uint32_t)eax) & 0x1fu) != 0u) ? (uint8_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)t12))) >> (((((uint32_t)eax) & 0x1fu) < 8u) ? (((uint32_t)eax) & 0x1fu) : 7u))) : t12) & 3u);
        eax = ((uint32_t)eax) + 2u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | edi->a_2[(int32_t)ebx].f_2;
        ebp = &edi->a_2[(int32_t)ebx].f_2;
        self->f_58 = 0x40800000u;
        self->f_5c = 0x40800000u;
        self->f_60 = 0x40800000u;
        edx = 0x40800000u;
    }
    self->f_14 = (uint8_t)0u;
    goto L_101e92d8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_menu_conquer(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) YkWndConquestMain_menu_conquer((struct o_101e9110_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
