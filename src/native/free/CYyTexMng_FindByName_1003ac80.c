/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ac80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyTexMng_FindByName_1003ac80.h"
#include "TexMgr_GetField8_1003aab0.h"

uint32_t CYyTexMng_FindByName(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((TexMgr_GetField8((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        goto L_1003acc0;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    esi = t1;
    ebx = in_ebx;
L_1003ac94: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (44)) >> 3u & 1u) goto L_1003acb6;
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (44)) >> 3u;
    ecx = 0u;
L_1003aca0: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0xcu)) != xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)))
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
        goto L_1003acb1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0xcu));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_1003aca0;
    }
    ecx = ecx + 1u;
L_1003acb1: ;
    if (ecx == 0x10u) goto L_1003acc8;
L_1003acb6: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (56)) != 0u)
    {
        esi = edx + 0x38u;
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (56));
        goto L_1003ac94;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edx) + (56));
L_1003acc0: ;
    *out_edx = edx;
    return 0u;
L_1003acc8: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    return eax;
}
