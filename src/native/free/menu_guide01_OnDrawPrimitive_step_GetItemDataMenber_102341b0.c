/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102341b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnDrawPrimitive_step_GetItemDataMenber_102341b0.h"
#include "KaListBox_GetXY_10221be0.h"
#include "KaListBox_fn_10233f70_10233f70.h"

void menu_guide01_OnDrawPrimitive_step_GetItemDataMenber(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
        t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (100));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
        t2 = KaListBox_fn_10233f70(XI_CAST(struct KaListBox *, ecx), t1);
        t3 = machine_edx;
        if (t2 != 0u)
        {
            eax = t2;
            edx = t3;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(eax);
            if (t4 != 0u)
            {
                esi = t4;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (5320)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    (KaListBox_GetXY((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edx), 0u);
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
                    t6 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
                    t7 = xi_ld32(pnx_sp0 + (-4)) + 0x3cu;
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
                    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10129f00u)(t7, t6, t5, 0u, 0x80808080u);
                }
            }
        }
    }
    return;
}
