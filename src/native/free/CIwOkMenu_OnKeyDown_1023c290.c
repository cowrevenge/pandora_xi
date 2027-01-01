/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenu_OnKeyDown_1023c290.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

uint32_t CIwOkMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1023c29cu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023c29c;
    case 0x1023c2a4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023c2a4;
    case 0x1023c2c1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023c2c1;
    case 0x1023c2dau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023c2da;
    case 0x1023c2e4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023c2e4;
    case 0x1023c2f4u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023c2f4;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25cu)) == 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_1023c29c: ;
        if ((uint16_t)arg1 != 5u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
    E_1023c2a4: ;
            t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t1 + 0x5du), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25cu), (uint32_t)(1u));
            *out_edx = in_edx;
            CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t2 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                edx = t2;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                edx = t2;
    E_1023c2c1: ;
                t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
                *out_eax = eax;
                t4 = pnx_gcall_at((pnx_sp0_src - 0x4u), eax, 0x12u, 0u, t3, 0u, 1u, t3);
                t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                *out_edx = t5;
                t6 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, t4, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
    E_1023c2da: ;
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
            }
            else
            {
    E_1023c2e4: ;
                t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                *out_edx = edx;
                t9 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, t8, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
    E_1023c2f4: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
