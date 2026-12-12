/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d5ec4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateVolumeTextureFromFileExW_102d5ec4.h"
#include "CD3DXFile_ctor_102e70c5.h"

uint32_t D3DXCreateVolumeTextureFromFileExW(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-24)));
    t1 = (CD3DXFile_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)))), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102e70d7u)(arg2, 1u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        edx = t5;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg15));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg14));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg13));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg11));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg10));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg9));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg8));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg7));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
        t6 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t6));
        t7 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102d5a9du)(arg1, t7, t6, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12, arg13, arg14, arg15);
        t9 = machine_edx;
        eax = t8;
        edx = t9;
    }
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(void))(uintptr_t)0x102e72f2u)();
    t10 = machine_edx;
    *out_edx = t10;
    return eax;
    return eax;
}
