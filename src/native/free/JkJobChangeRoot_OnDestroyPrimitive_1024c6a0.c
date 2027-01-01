/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeRoot_OnDestroyPrimitive_1024c6a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YmResource_fn_10071050_10071050.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

uint32_t JkJobChangeRoot_OnDestroyPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
        if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            if (eax == 0u)
            {
                edx = in_edx;
            }
            else
            {
                *out_eax = eax;
                *out_edx = in_edx;
                { pnx_callee_eax = (*out_eax); t1 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t2 = (*out_edx);
                *out_edx = t2;
                { reg_ecx = (uint32_t)(uintptr_t)(self) + 0x74u; YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &reg_ecx, out_edx); }
                t3 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(0u));
                edx = t3;
            }
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105783ecu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105783ecu));
        *out_edx = edx;
        CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103718d8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    t5 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x40u), (uint8_t)(0u));
    *out_edx = edx;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388cc8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t6 = (*out_edx);
    t7 = (XI_GLOBAL(uint32_t, 0x10578478u));
    xi_st8(XI_PTR(unsigned char *, t7 + 0x65u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t7 + 0x68u), (uint32_t)(0x80808080u));
    *out_eax = t7;
    *out_edx = t6;
    t8 = menu_holdtime_fn_10210fc0(0u, XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), (*out_eax), (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x8u), 0u, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103715f8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
}
