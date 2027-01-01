/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9420 */
#define XI_TYPED
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_101f9420.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_101f9760.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a_101f9290.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_10099210.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
void YkWndMapMain_OnDrawCalc_step_GetItemDataMenber(uint32_t pnx_entry, uintptr_t self, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101f9420_18 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f9437;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f9445;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f944a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f9452;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f9468;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f9479;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f948b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f948f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f9499;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f94c0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f94d7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f94de;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f94e2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f94f0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f9501;
        default:
            break;
    }
E_101f9420:;
    if (((struct o_101f9420_1 *)self)->f_6b4 != 0)
    {
    E_101f9437:;
        if (((struct o_101f9420_1 *)self)->f_6bc != 0)
        {
            eax = ((struct o_101f9420_1 *)self)->f_6bc;
        E_101f9445:;
            *out_edx = in_edx;
            t1 = (uintptr_t)YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b();
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        E_101f944a:;
            if (eax != 0)
            {
            E_101f9452:;
                t3 = ((struct o_101f9420_1 *)self)->f_6b8;
                ecx = 0u;
                esi = 0u;
                cf = 0u;
                pf = PARITY(0u);
                zf = 1u;
                sf = 0u;
                of = 0u;
                loc_4 = t3;
                loc_c = 0u;
                loc_8 = 0u;
            L_101f9468:;
            E_101f9468:;
                if (((1u << ((uint32_t)ecx & 0x1fu)) & (uint32_t)((struct o_101f9420_1 *)self)->f_6b8) != 0u)
                {
                    eax = ((struct o_101f9420_1 *)self)->f_6b8;
                    goto L_101f94c0;
                }
                eax = ((struct o_101f9420_1 *)self)->f_6b8;
                ebp = 1u << ((uint32_t)ecx & 0x1fu);
            E_101f9479:;
                *out_eax = eax;
                *out_edx = edx;
                t4 = ((struct o_101f9420_18 *)CTkItemData_GetItemDataMenber(-36, 0x0u, (uintptr_t)g_10621808, (uint32_t)ecx + 0xf600u, eax, ebp, in_ebx, edi, edx, esi, ebp, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t5 = (*out_edx);
                eax = (uintptr_t)t4;
                edx = t5;
            E_101f948b:;
                if (eax == 0)
                {
                    goto L_101f9501;
                }
            E_101f948f:;
                if (((struct o_101f9420_v208 *)eax)->f_1580 == 0)
                {
                    goto L_101f9501;
                }
                eax = (uintptr_t)((struct o_101f9420_v208 *)eax)->f_1580;
            E_101f9499:;
                t6 = esi;
                esi = (uintptr_t)((struct o_10001e70_v187 *)eax);
                edi = (uint32_t)t6 + (uint32_t)((struct o_101f9420_1 *)self)->f_6bc;
                ecx = 0xa0u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                t7 = (uint32_t)((struct o_101f9420_1 *)self)->f_6b8 | (uint32_t)ebp;
                ((struct o_101f9420_1 *)self)->f_6b8 = t7;
                eax = t7;
                ecx = loc_c;
                esi = loc_8;
            L_101f94c0:;
            E_101f94c0:;
                if (((int32_t)((uint32_t)esi + 0x280u)) < 12800)
                {
                    cf = ((uint32_t)esi + 0x280u) < 0x3200u;
                    pf = PARITY((uint8_t)((uint32_t)esi - 0x2f80u));
                    zf = esi == 0x2f80u;
                    sf = ((int32_t)((uint32_t)esi - 0x2f80u)) < 0;
                    of = ((((uint32_t)esi + 0x280u) ^ 0x3200u) & (((uint32_t)esi + 0x280u) ^ ((uint32_t)esi - 0x2f80u))) >> 0x1fu;
                    loc_c = (uint32_t)ecx + 1u;
                    ecx = (uint32_t)ecx + 1u;
                    loc_8 = (uint32_t)esi + 0x280u;
                    esi = (uint32_t)esi + 0x280u;
                    goto L_101f9468;
                }
            E_101f94d7:;
                *out_eax = eax;
                *out_edx = edx;
                t8 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a((struct o_101f9290_0 *)self, self, edx, out_ecx, out_edx);
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            E_101f94de:;
                if (((uint8_t)eax) != 0u)
                {
                E_101f94e2:;
                    if (loc_4 != ((struct o_101f9420_1 *)self)->f_6b8)
                    {
                        eax = ((struct o_101f9420_1 *)self)->f_6b8;
                    E_101f94f0:;
                        ((XI_AT(-40) YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step((struct o_101f9760_0 *)self, 0xffffu, 0xffffu, eax, 0u, edi, out_edx)), 0u);
                    }
                }
            }
        }
    }
L_101f9501:;
E_101f9501:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef CTkItemData_GetItemDataMenber
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDrawCalc_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) YkWndMapMain_OnDrawCalc_step_GetItemDataMenber(((a0) == 0x101f9437u ? 1u : (a0) == 0x101f9445u ? 2u : (a0) == 0x101f944au ? 3u : (a0) == 0x101f9452u ? 4u : (a0) == 0x101f9468u ? 5u : (a0) == 0x101f9479u ? 6u : (a0) == 0x101f948bu ? 7u : (a0) == 0x101f948fu ? 8u : (a0) == 0x101f9499u ? 9u : (a0) == 0x101f94c0u ? 10u : (a0) == 0x101f94d7u ? 11u : (a0) == 0x101f94deu ? 12u : (a0) == 0x101f94e2u ? 13u : (a0) == 0x101f94f0u ? 14u : (a0) == 0x101f9501u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
