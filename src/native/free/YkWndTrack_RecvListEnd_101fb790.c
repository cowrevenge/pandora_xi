/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_RecvListEnd_101fb790.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t YkWndTrack_RecvListEnd(uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, arg3 + 4u)) != 2u) goto L_101fb7c9;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x80u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663894u)) + 0x64u), (uint8_t)(1u));
    t3 = (XI_GLOBAL(uint32_t, 0x10663894u));
    xi_st8(XI_PTR(unsigned char *, t3 + 0x65u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t3 + 0x66u), (uint8_t)(1u));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101fb7c9: ;
    return (arg3 & 0xffffff00u) | 1u;
}
