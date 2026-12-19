/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper_101f7ad0.h"
#include "YkWndMapMain_YkWndMapMain_Open_wrapper_101fb140.h"

uint32_t menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
        if ((uint8_t)arg2 == 0u)
        {
            eax = in_eax;
        }
        else
        {
            if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                goto L_101f7afd;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            if (eax == 2u) goto L_101f7b11;
            if (eax == 3u) goto L_101f7b11;
L_101f7afd: ;
            if (eax != 0u) goto L_101f7b11;
            eax = (uint8_t)arg1 + 0x82e9u;
L_101f7b1f: ;
            t1 = eax * 3u + (uint8_t)arg3;
            *out_eax = t1;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t2 = (YkWndMapMain_YkWndMapMain_Open_wrapper(XI_CAST(struct YkWndMapMain *, ecx), t1, arg2, arg3, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
            eax = t2;
        }
    }
    return (eax & 0xffffff00u) | 1u;
L_101f7b11: ;
    eax = (uint8_t)arg1 + 0x83b1u;
    goto L_101f7b1f;
    return eax;
}
