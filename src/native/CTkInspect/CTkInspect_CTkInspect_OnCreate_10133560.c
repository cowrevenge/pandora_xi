/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_OnCreate_10133560.h"
#include "CTkInspect_OnCreate_shared_step_100fe860.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "equip_slot_index_from_id_10131680.h"

void CTkInspect_CTkInspect_OnCreate(struct CTkInspect *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f5b4u, edx, esi, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if ((self->field_0x14f) == 0xffu)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (88)) < 1)
        {
            eax = (self->field_0x8);
            goto L_101335bf;
        }
        esi = 1u;
L_1013358a: ;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t3 = equip_slot_index_from_id(esi, &pnx_callee_edx);
        t4 = machine_edx;
        if ((int16_t)t3 >= 0)
        {
            eax = t3;
            edx = t4;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t5 = (CTkInspect_OnCreate_shared_step((uint32_t)(int16_t)eax, &pnx_callee_eax), 0u);
            t6 = machine_edx;
            if (t5 == 8u)
            {
                eax = t5;
                edx = t6;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, esi, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            }
        }
        if ((int32_t)(esi + 1u) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (88)))
        {
            edx = (self->field_0x8);
            esi = esi + 1u;
            goto L_1013358a;
        }
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (88));
L_101335bf: ;
        t7 = (self->field_0x150);
        t8 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x14f);
        *out_eax = eax;
        *out_edx = t8;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t9 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 4u, t8, t7, in_ebx, (XI_GLOBAL(uint32_t, 0x106631d4u)), in_edi, edx, esi, in_zf, in_ebp, in_ebx, in_edi, edx, esi, 4u, t8, t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t10 = machine_edx;
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return;
}
