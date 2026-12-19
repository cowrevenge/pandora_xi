/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_jbpcat_forward_wrapper_1014a330.h"
#include "menu_jbpcat_forward_1014b0c0.h"

void menu_jbpcat_forward_wrapper(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x1057842cu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057842cu));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (88)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (88));
            edx = in_edx;
        }
        else
        {
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (84)) != (uint8_t)arg1)
            {
                eax = arg1;
                edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (84));
            }
            else
            {
                edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (84));
                *out_eax = arg1;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t1 = (menu_jbpcat_forward(ecx, arg1, 0u, 0u, 0u, 0u, arg1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    return;
}
