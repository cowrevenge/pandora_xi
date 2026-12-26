/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017ac40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiDoorActor_apply_door_state_read_members_helper_10178780.h"
#include "zone_map_find_object_by_id_101747f0.h"

uint32_t VCalibrate2_fn_1017ac40(struct VCalibrate2 *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (zone_map_find_object_by_id(arg1, &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    if (t1 != 0u)
    {
        eax = t1;
        edi = t1;
        goto L_1017ac61;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_1017ac61: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (216)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (216));
        goto L_1017ac72;
    }
    return eax & 0xffffff00u;
L_1017ac72: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (240), (uint8_t)((uint8_t)arg2));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = XiDoorActor_apply_door_state_read_members_helper(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
    }
    else
    {
        edx = t3;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (212)) <= 0)
        {
            eax = edx;
        }
        else
        {
            eax = edx;
            esi = 0u;
L_1017aca0: ;
            t4 = ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) ^ (arg2 == 0u) << 0xdu) & 0x2000u) ^ xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t4));
            if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (212)))
            {
                eax = eax + 0x1f0u;
                esi = esi + 1u;
                goto L_1017aca0;
            }
            eax = eax + 0x1f0u;
        }
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
