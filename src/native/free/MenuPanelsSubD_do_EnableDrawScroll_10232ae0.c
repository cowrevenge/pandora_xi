/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10232ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_EnableDrawScroll_10232ae0.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"

void MenuPanelsSubD_do_EnableDrawScroll(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = (MenuPanelsSubD_test_global_indirect((in_eax & 0xffffff00u) | (uint8_t)arg2, &pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            *out_eax = arg1;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10098fe0u)(2u, arg1);
            t5 = machine_edx;
            t6 = (XI_GLOBAL(uint32_t, 0x10668ed0u));
            XI_GLOBAL(uint32_t, 0x10668edcu) = (uint32_t)(0u);
;
            if (t6 == 0u)
            {
                eax = t4;
                edx = t5;
            }
            else
            {
                eax = t4;
                ecx = t6;
                edx = t5;
                if (xi_ld32(XI_PTR(unsigned char *, ecx) + (100)) == 1u)
                {
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                    t7 = (KaListBox_EnableDrawScroll(XI_CAST(uint32_t *, ecx), eax, ecx, edx), 0u);
                    t8 = machine_edx;
                    t9 = KaListBox_EnableDrawButton(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ed0u))), t8, 0u, t8, 0u, &pnx_callee_edx, &pnx_callee_esi);
                    t10 = machine_edx;
                    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ed0u))) + (100), (uint32_t)(0u));
                    eax = t9;
                    edx = t10;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
