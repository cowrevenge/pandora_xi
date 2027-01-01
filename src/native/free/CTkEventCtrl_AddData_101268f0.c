/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101268f0 */
#define XI_TYPED
#include "CTkEventCtrl_AddData_101268f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkEventMenber_StoreEventData_10126bc0.h"
#include "CTkMenuMng_fn_10126480_10126480.h"

/* not converted yet: CTkEventMenber_ctor */
#ifdef XI_JUDGE32
#include "CTkEventMenber_ctor_10126b60.h"
#define CTkEventMenber_ctor(a0, a1, a2, a3, a4, a5, a6) (CTkEventMenber_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CTkEventMenber_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t CTkEventCtrl_AddData(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, struct o_10004eb0_0 *arg2, uint32_t arg3, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101268f0_11 *machine_edi, uintptr_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_10055780_v86 **t10;
    struct o_10055780_v86 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    struct o_10055780_v86 **t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1012690d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1012691f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1012692d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10126931;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1012695f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1012696a;
        default:
            break;
    }
    ((struct o_101268f0_1 *)self)->f_20_4 = 0u;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (XI_AT(-20) Allocator_Generic(XI_ROOM(0x844u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        loc_4 = self;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1012690d:;
        t3 = ((struct o_101268f0_1 *)self)->f_30;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t4 = (CTkEventMenber_ctor(eax, self, (uintptr_t)t3, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = t4;
            edx = t6;
            loc_4 = self;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edi = t4;
        E_1012691f:;
            if (!(((struct o_101268f0_1 *)self)->f_20_1 & 1u))
            {
                pf = PARITY(((struct o_101268f0_1 *)self)->f_20_1 & 1u);
                zf = !(((struct o_101268f0_1 *)self)->f_20_1 & 1u);
                sf = ((int8_t)(((struct o_101268f0_1 *)self)->f_20_1 & 1u)) < 0;
                loc_4 = (uint32_t)self & 0xffffff00u;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | 1u;
                pf = PARITY(((struct o_101268f0_1 *)self)->f_20_1 & 1u);
                zf = !(((struct o_101268f0_1 *)self)->f_20_1 & 1u);
                sf = ((int8_t)(((struct o_101268f0_1 *)self)->f_20_1 & 1u)) < 0;
            E_1012692d:;
                loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)eax);
            }
        E_10126931:;
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = arg3;
            *out_edx = arg1;
            {
                l_14.f_0 = arg3;
                t7 = (XI_AT(-32) CTkEventMenber_StoreEventData((struct o_10126bc0_0 *)((struct o_101268f0_11 *)edi), (uint32_t)loc_4, arg1, (struct o_10126bc0_3 *)arg2, 0u, reg_ebp, reg_ebx, 0u, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx));
            }
            t8 = (*out_edx);
            ((struct o_101268f0_1 *)self)->f_34 = (uint8_t)0u;
            *out_edx = t8;
            (XI_AT(-20) CTkMenuMng_fn_10126480((struct o_10126480_0 *)self, (uintptr_t)((struct o_101268f0_11 *)edi), out_edx));
            t9 = (*out_edx);
            if (((struct o_101268f0_1 *)self)->f_1c != 0)
            {
                eax = ((struct o_101268f0_1 *)self)->f_1c;
                edx = t9;
            }
            else
            {
                edx = t9;
            E_1012695f:;
                t10 = ((struct o_101268f0_1 *)self)->f_30;
                ((struct o_101268f0_1 *)self)->f_1c = edi;
                *out_eax = (uintptr_t)(*t10);
                *out_edx = edx;
                t11 = *t10;
                t12 = XI_CALL_AT(-12, (uintptr_t)t11->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 0u);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
    }
E_1012696a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef CTkEventMenber_ctor
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_AddData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkEventCtrl_AddData(((a0) == 0x1012690du ? 1u : (a0) == 0x1012691fu ? 2u : (a0) == 0x1012692du ? 3u : (a0) == 0x10126931u ? 4u : (a0) == 0x1012695fu ? 5u : (a0) == 0x1012696au ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004eb0_0 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (struct o_101268f0_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
