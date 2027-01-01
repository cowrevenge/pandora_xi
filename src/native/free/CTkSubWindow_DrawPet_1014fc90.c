/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014fc90 */
#define XI_TYPED
#include "CTkSubWindow_DrawPet_1014fc90.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

void CTkSubWindow_DrawPet(uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1014fc90_v6 *esi;
    uintptr_t loc_4;
    struct o_1014fc90_v6 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = ((struct o_1014fc90_v6 *)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(in_eax, out_ecx, out_edx));
    if (t1 == 0)
    {
        loc_4 = self;
    }
    else
    {
        esi = t1;
        if (esi->f_a0 == 0)
        {
            eax = esi->f_a0;
            loc_4 = self;
        }
        else
        {
            eax = esi->f_a0;
            if (((struct o_1014fc90_0 *)self)->f_34 == esi->f_78)
            {
                edx = esi->f_78;
                loc_4 = ((uint32_t)self & 0xffffff00u) | esi->f_ec;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | esi->f_ec;
                loc_4 = ((uint32_t)self & 0xffffff00u) | esi->f_ec;
                ((struct o_1014fc90_0 *)self)->f_30 = (uint8_t)((uint8_t)((uint32_t)eax));
                t2 = esi->f_78;
                ((struct o_1014fc90_0 *)self)->f_34 = t2;
                edx = t2;
            }
            t3 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_1014fc90_0 *)self)->f_16 + 0x11u));
            t4 = ((uint32_t)(self + 0x30u) & 0xffff0000u) | ((uint16_t)(((struct o_1014fc90_0 *)self)->f_14 + 0x1cu));
            *out_eax = t4;
            t5 = (XI_AT(-32) CTkTarget_fn_101cb090(t4, t3, loc_4, self + 0x30u, (*out_eax), out_ecx, out_edx));
            eax = t5;
        }
        if (esi->f_210 != 0u)
        {
            ecx = (uintptr_t)(&esi->p_214);
            edx = *((uintptr_t *)&g_104e1958.a_0[0].p_244);
        }
        else
        {
            edx = *((uintptr_t *)&g_104e1958.a_0[0].p_244);
            ecx = (uintptr_t)(&esi->a_7c[0]);
        }
        t6 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_1014fc90_0 *)self)->f_16 + 3u));
        t7 = (((uint32_t)eax & 0xffff0000u) | ((struct o_1014fc90_0 *)self)->f_14) + 5u;
        t8 = (((uint32_t)t6 & 0xffff0000u) | ((uint16_t)(((struct o_1014fc90_0 *)self)->f_18 - ((struct o_1014fc90_0 *)self)->f_14))) - 0xdu;
        (XI_AT(-36) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), ecx, t7, 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t8, t7, t6, ecx, edx, out_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSubWindow_DrawPet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) CTkSubWindow_DrawPet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
