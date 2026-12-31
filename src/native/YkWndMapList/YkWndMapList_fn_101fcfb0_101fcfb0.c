/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcfb0 */
#define XI_TYPED
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"
#include "YkWindows_SortEntries_101fd600.h"
#include "send_0x0D8_dungeon_param_100ec3f0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
uintptr_t YkWndMapList_fn_101fcfb0(struct o_101fcfb0_0 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->f_14 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_14;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->f_14;
        if (((int8_t)((uintptr_t)self->f_17)) < 0)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | self->f_17;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | self->f_17;
            if (self->f_16 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_16;
            }
            else
            {
                *out_esi = (uintptr_t)self;
                *out_edx = in_edx;
                t1 = YkWindows_SortEntries(0u, (uintptr_t)self, (uintptr_t)(&self->f_3c), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uintptr_t)self, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t2 = (*out_ecx);
                t3 = (*out_edx);
                if (((uint8_t)t1) == 0u)
                {
                    eax = t1;
                }
                else
                {
                    eax = t1;
                    ecx = t2;
                    edx = t3;
                    t4 = ((uint32_t)eax & 0xffff0000u) | self->f_18;
                    t5 = ((uint32_t)ecx & 0xffffff00u) | self->f_17;
                    t6 = send_0x0D8_dungeon_param(t5, t4, &self->f_3c, 0u, edx, &pnx_callee_eax, out_ecx, out_edx);
                    eax = t6;
                }
            }
        }
    }
    t7 = (uintptr_t)self->f_8;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-20, (uintptr_t)(&g_10621838), t7, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx);
    *out_esi = in_esi;
    return eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_fn_101fcfb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndMapList_fn_101fcfb0((struct o_101fcfb0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
