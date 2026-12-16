/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_do_gcItemIndex_101a6fb0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "system_message_show_formatted_100a1ab0.h"

void EquipSetMenu_do_gcItemIndex(uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) >= 0x12u)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
            edx = in_edx;
        }
        else
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
            t1 = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint8_t)eax));
            *out_eax = (uint8_t)eax;
            xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-84)));
            t2 = CTkInspect_fn_100eb490((uint8_t)eax, t1, &pnx_callee_edx);
            if (t2 == 0u)
            {
                eax = t2;
                edx = t2;
            }
            else
            {
                eax = t2;
                edx = t2;
                if ((XI_GLOBAL(uint8_t, 0x106627dcu)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106627dcu));
                }
                else
                {
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                    eax = 0u;
                    ecx = 0x15u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                    t3 = xi_ld16(XI_PTR(unsigned char *, edx) + (0));
                    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x112u));
                    t4 = (eax & 0xffff0000u) | t3;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
                    *out_eax = t4;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
                    t5 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, eax, in_ebp, ecx, edi, edx, in_esi, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                    t6 = machine_edx;
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
