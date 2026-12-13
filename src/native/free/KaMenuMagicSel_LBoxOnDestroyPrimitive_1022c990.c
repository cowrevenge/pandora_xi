/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_LBoxOnDestroyPrimitive_1022c990.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

void KaMenuMagicSel_LBoxOnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x1021e830u)();
    t1 = machine_edx;
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t3 = (KaHelpMes_ClearHelpMes(t2 + 0x20u, 2u, edx), 0u);
    t4 = machine_edx;
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10150d40u)(2u);
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (8));
    *out_edx = t6;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t5, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    if ((int32_t)xi_ld32(self + (64)) <= 0)
    {
        eax = xi_ld32(self + (64));
        edx = t7;
    }
    else
    {
        eax = xi_ld32(self + (64));
        edx = t7;
        if (xi_ld8(self + (189)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (189));
            t11 = xi_ld32(self + (48));
            *out_eax = eax;
            *out_edx = t11;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = (uint32_t)(uintptr_t)((menu_miss00_fn_1022c730((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t11, &pnx_callee_eax), 0u));
            t13 = machine_edx;
            xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (100)) * 4u + 0x98u), (uint32_t)(t12));
            eax = t12;
            edx = t13;
        }
        else
        {
            t8 = xi_ld32(self + (48));
            *out_eax = t8;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (uint32_t)(uintptr_t)((menu_miss00_fn_1022c730((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, &pnx_callee_eax), 0u));
            t10 = machine_edx;
            xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (100)) * 4u + 0x74u), (uint32_t)(t9));
            eax = t9;
            edx = t10;
        }
    }
    if (xi_ld32(self + (192)) != 0u)
    {
        esi = xi_ld32(self + (192));
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        *out_edx = t14;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t15 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t16 = machine_edx;
        eax = t15;
        edx = t16;
    }
    *out_edx = edx;
    return;
}
