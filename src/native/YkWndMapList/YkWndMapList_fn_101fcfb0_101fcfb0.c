/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fcfb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWindows_SortEntries_101fd600.h"
#include "send_0x0D8_dungeon_param_100ec3f0.h"

uint32_t YkWndMapList_fn_101fcfb0(struct YkWndMapList *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((self->field_0x14) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x14);
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x14);
        if ((int8_t)(uintptr_t)(self->field_0x17) < 0)
        {
            eax = (eax & 0xffffff00u) | (self->field_0x17);
        }
        else
        {
            eax = (eax & 0xffffff00u) | (self->field_0x17);
            if ((self->field_0x16) == 0u)
            {
                eax = (eax & 0xffffff00u) | (self->field_0x16);
            }
            else
            {
                *out_esi = (uint32_t)(uintptr_t)(self);
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = YkWindows_SortEntries(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t2 = (*out_ecx);
                t3 = (*out_edx);
                if ((uint8_t)t1 == 0u)
                {
                    eax = t1;
                }
                else
                {
                    eax = t1;
                    ecx = t2;
                    edx = t3;
                    t4 = (eax & 0xffff0000u) | (self->field_0x18);
                    t5 = (ecx & 0xffffff00u) | (self->field_0x17);
                    pnx_esp = pnx_sp0_src - 0x8u;
                    t6 = send_0x0D8_dungeon_param(t5, t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu), 0u, edx, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    eax = t6;
                }
            }
        }
    }
    t7 = ((uint32_t)(uintptr_t)self->field_0x8);
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    *out_esi = in_esi;
    return (uint32_t)(eax);
}
