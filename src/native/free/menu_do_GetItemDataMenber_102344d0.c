/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102344d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_GetItemDataMenber_102344d0.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void menu_do_GetItemDataMenber(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (100)));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = KaListBox_fn_10233f70(XI_CAST(struct KaListBox *, ecx), t1);
        t3 = machine_edx;
        if (t2 != 0u)
        {
            eax = t2;
            edx = t3;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(eax);
            t5 = machine_edx;
            if (t4 != 0u)
            {
                eax = t4;
                edx = t5;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (5528)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5528));
                    if (xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + eax)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + eax));
                        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                        t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(eax);
                        if (t6 != 0u)
                        {
                            eax = t6;
                            if (xi_ld32(XI_PTR(unsigned char *, eax) + (5320)) != 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
                                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                                menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0x10u, 0u, eax, arg3, 0u);
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
