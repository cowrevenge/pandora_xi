/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_do_is_event_cutscene_flag_set_101f7b90.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "YkWndMapMain_YkWndMapMain_Open_wrapper_101fb140.h"

void YkWindows_do_is_event_cutscene_flag_set(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x106638a0u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x106638a0u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x106638a0u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, in_ecx), 0u, eax, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = machine_edx;
        if ((uint8_t)t1 != 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
                if ((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (2641)) + 1u) < xi_ld8(XI_PTR(unsigned char *, ecx) + (2640)))
                {
                    loc_4 = (xi_ld32(pnx_sp0 + (-4)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (2640));
                    loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (2641)) + 1u);
                }
                else
                {
                    loc_4 = (xi_ld32(pnx_sp0 + (-4)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (2640));
                    loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (2641)) + 1u);
                    loc_8 = loc_8 & 0xffffff00u;
                }
                t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2636));
                *out_eax = t3;
                *out_edx = loc_4;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t4 = (YkWndMapMain_YkWndMapMain_Open_wrapper(XI_CAST(struct YkWndMapMain *, ecx), t3, loc_4, loc_8, edx, &pnx_callee_eax), 0u);
                t5 = machine_edx;
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return;
}
