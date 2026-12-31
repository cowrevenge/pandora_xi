/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d515f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXLoadSurfaceFromFileW_102d515f.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "D3DXLoadSurfaceFromFileInMemory_102d447d.h"

uint32_t D3DXLoadSurfaceFromFileW(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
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
    uint32_t t2;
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
    case 0x102d516eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102d516e;
    case 0x102d517bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d517b;
    case 0x102d517fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d517f;
    case 0x102d519fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d519f;
    case 0x102d51a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d51a9;
    default: break;
    }
E_102d515f:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

    t1 = (CD3DXFile_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t)(pnx_sp0_src - 0x14u), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102d516e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t3 = arg_0x10;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

    t4 = pnx_gcall_at(pnx_esp, 0x102e70d7u, 0x6u, 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(t3), 1u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102d517b:
    if ((int32_t)eax >= 0)
    {
E_102d517f:
        t7 = arg_0x20;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
        t8 = arg_0x1c;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
        t9 = arg_0x18;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
        t10 = arg_0x14;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
        t11 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
        t12 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
        t13 = arg_0xc;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
        t14 = arg_0x8;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
        t15 = arg_0x4;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

        t16 = D3DXLoadSurfaceFromFileInMemory(t12, t11, t10, t9, t8, t7, t15, t14, t13, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, (pnx_esp - 0x28u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_102d519f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

    (CD3DXFile_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), eax, edx, (pnx_esp - 0x4u)), 0u);
    t18 = (*out_edx);
    edx = t18;
    esi = eax;
E_102d51a9:
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
    return eax;
}
