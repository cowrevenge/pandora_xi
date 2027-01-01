/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_OnCreate_10133560.h"
#include "CTkInspect_OnCreate_shared_step_100fe860.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "equip_slot_index_from_id_10131680.h"

uint32_t CTkInspect_CTkInspect_OnCreate(struct CTkInspect *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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

    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f5b4u, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu)) == 0xffu)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u)) < 1)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            goto L_101335bf;
        }
        esi = 1u;
L_1013358a: ;
        *out_edx = edx;
        t3 = equip_slot_index_from_id(esi, out_edx);
        t4 = (*out_edx);
        if ((int16_t)t3 >= 0)
        {
            eax = t3;
            edx = t4;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t5 = (CTkInspect_OnCreate_shared_step((uint32_t)(int16_t)eax, &pnx_callee_eax), pnx_callee_eax); }
            t6 = (*out_edx);
            if (t5 == 8u)
            {
                eax = t5;
                edx = t6;
                CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, esi, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
        }
        if ((int32_t)(esi + 1u) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            esi = esi + 1u;
            goto L_1013358a;
        }
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
L_101335bf: ;
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u));
        t8 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu));
        *out_eax = eax;
        *out_edx = t8;
        t9 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), 4u, t8, t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return eax;
}
