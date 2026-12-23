/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseConfirmationWait_1012f500.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_PhaseConfirmationWait(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, edx) + (182224), (uint32_t)(eax & 0xfbffffffu));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182216)) == 7u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182216));
            edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            goto L_1012f534;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182216));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (eax != 1u) goto L_1012f562;
L_1012f534: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (182220)) != 2u)
        {
            xi_st32(self + (448), (uint32_t)(0xffffffffu));
            t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182808)) - 1u;
            t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            xi_st32(XI_PTR(unsigned char *, t2) + (182808), (uint32_t)(t1));
            xi_st16(self + (436), (uint16_t)(3u));
            eax = t2;
            edx = t1;
        }
    }
L_1012f562: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
