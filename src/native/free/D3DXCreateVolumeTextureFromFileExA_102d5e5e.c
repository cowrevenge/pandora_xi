/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d5e5e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateVolumeTextureFromFileExA_102d5e5e.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "D3DXCreateVolumeTextureFromFileInMemoryEx_102d5a9d.h"

uint32_t D3DXCreateVolumeTextureFromFileExA(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x5cu);
    (CD3DXFile_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t)(pnx_sp0_src - 0x14u), &pnx_callee_eax), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    t2 = pnx_gcall_at(pnx_esp, 0x102e70d7u, 0x6u, 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t)(uintptr_t)(t1), 2u, (uint32_t)(uintptr_t)(arg2), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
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
        t5 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t5));
        t6 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t7 = D3DXCreateVolumeTextureFromFileInMemoryEx(arg1, t6, t5, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12, arg13, arg14, arg15, eax, ecx, edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    pnx_esp = pnx_sp0_src - 0x18u;
    (CD3DXFile_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), eax, edx, (pnx_esp - 0x4u)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return eax;
    return eax;
}
