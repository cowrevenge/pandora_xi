/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100740c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_FindResourceNext_100740c0.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uint32_t YmResourceFile_FindResourceNext(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x1047cf84u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
        edx = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (edx == 0u) goto L_100740fa;
L_100740d6: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YmResource_YmResource_GetRootParent(edx, &pnx_callee_eax), 0u);
    t2 = in_edx;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (20))) + (0))) + (24)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (20));
        edx = t2;
        goto L_100740fe;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t1) + (20));
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (16)) == 0u)
    {
        edx = 0u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (16));
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    }
    if (edx != 0u) goto L_100740d6;
L_100740fa: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100740fe: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10073b20u)(eax);
    t4 = in_edx;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
