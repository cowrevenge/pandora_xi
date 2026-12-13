/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103129b8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103129b8_103129b8.h"
#include "free_getptd_1031a04d_1031a04d.h"

uint32_t fn_103129b8(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-48)));
    t2 = (uint32_t)(uintptr_t)(free_getptd_1031a04d((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, in_edx, &pnx_callee_eax, &pnx_callee_edx));
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    arg_0x8 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(7u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edx = t3;
    ebx = in_ebx;
    esi = t1;
L_103129d9: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (t4 >> 3u) - 0x24u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (t4 >> 3u) - 0x24u)) | ((t4 & 7u) != 0u ? (uint8_t)(1u << (t4 & 7u)) : 1u))));
    if ((uint8_t)t4 != 0u)
    {
        edx = (edx & 0xffffff00u) | t4;
        ebx = (ebx & 0xffffff00u) | (uint8_t)((t4 & 7u) != 0u ? (uint8_t)(1u << (t4 & 7u)) : 1u);
        esi = esi + 1u;
        goto L_103129d9;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (t4 >> 3u) - 0x24u;
    if (arg1 != 0u)
    {
        edx = arg1;
    }
    else
    {
        eax = arg_0x8;
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (24));
    }
L_10312a01: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    if ((xi_ld8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> 3u) - 0x24u)) & (uint8_t)(1u << (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 7u))) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        goto L_10312a21;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    if ((uint8_t)eax == 0u) goto L_10312a21;
    edx = edx + 1u;
    goto L_10312a01;
L_10312a21: ;
    ebx = edx;
L_10312a23: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_10312a47;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    if ((xi_ld8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + ((uint8_t)eax >> 3u) - 0x24u)) & (uint8_t)(1u << (eax & 7u))) != 0u) goto L_10312a43;
    eax = 1u << (eax & 7u);
    edx = edx + 1u;
    goto L_10312a23;
L_10312a43: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(0u));
    edx = edx + 1u;
L_10312a47: ;
    xi_st32(XI_PTR(unsigned char *, arg_0x8) + (24), (uint32_t)(edx));
    return -(ebx != edx) & ebx;
    return eax;
}
