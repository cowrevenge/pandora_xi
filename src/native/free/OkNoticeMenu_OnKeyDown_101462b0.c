/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101462b0 */
#define XI_TYPED
#include "OkNoticeMenu_OnKeyDown_101462b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t OkNoticeMenu_OnKeyDown(struct o_100a9500_v186 *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100013c0_t3 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t zf;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = (uintptr_t)(&self->p_14);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        if ((~((uint32_t)ecx)) == 1u)
        {
            edx = (uintptr_t)(&self->p_14);
        }
        else
        {
            ecx = (~((uint32_t)ecx)) - 1u;
            *out_edx = (uintptr_t)(&self->p_14);
            t1 = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&self->p_14), (uintptr_t)eax);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        *out_eax = eax;
        *out_edx = edx;
        t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10350334), reg_esi, out_edx));
        t4 = (*out_edx);
        if (g_105782d8 == 0)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            ecx = (uintptr_t)g_105782d8;
            edx = t4;
            *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
            *out_edx = edx;
            t5 = ((struct o_100013c0_v109 *)ecx)->f_0;
            t6 = XI_CALL_AT(0, (uintptr_t)t5->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
        g_105782d8 = 0;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OkNoticeMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) OkNoticeMenu_OnKeyDown((struct o_100a9500_v186 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
