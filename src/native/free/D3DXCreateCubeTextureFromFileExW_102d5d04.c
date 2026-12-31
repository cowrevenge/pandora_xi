/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d5d04.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateCubeTextureFromFileExW_102d5d04.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "D3DXCreateCubeTextureFromFileInMemoryEx_102d5a5d.h"

uint32_t D3DXCreateCubeTextureFromFileExW(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x28, uint32_t arg_0x2c, uint32_t arg_0x30, uint32_t arg_0x34, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d5d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102d5d13;
    case 0x102d5d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d5d20;
    case 0x102d5d24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d5d24;
    case 0x102d5d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d5d53;
    case 0x102d5d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d5d5d;
    default: break;
    }
E_102d5d04:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

    t1 = (CD3DXFile_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t)(pnx_sp0_src - 0x14u), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102d5d13:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

    t4 = pnx_gcall_at(pnx_esp, 0x102e70d7u, 0x6u, 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(t3), 1u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102d5d20:
    if ((int32_t)eax >= 0)
    {
E_102d5d24:
        t7 = arg_0x34;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
        t8 = arg_0x30;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
        t9 = arg_0x2c;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
        t10 = arg_0x28;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
        t11 = arg_0x24;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
        t12 = arg_0x20;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
        t13 = arg_0x1c;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
        t14 = arg_0x18;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
        t15 = arg_0x14;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
        t16 = arg_0x10;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t16));
        t17 = arg_0xc;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t17));
        t18 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t18));
        t19 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t19));
        t20 = arg_0x4;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t20));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

        t21 = D3DXCreateCubeTextureFromFileInMemoryEx(t20, t19, t18, t17, t16, t15, t14, t13, t12, t11, t10, t9, t8, t7, eax, ecx, edx);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
E_102d5d53:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

    (CD3DXFile_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), eax, edx, (pnx_esp - 0x4u)), 0u);
    t23 = (*out_edx);
    edx = t23;
    esi = eax;
E_102d5d5d:
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
    return eax;
}
