/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102640f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_ctor_102640f0.h"
#include "CBaseOutputPin_ctor_10262fd0.h"
#include "CDynamicOutputPin_Initialize_10264280.h"

uint32_t CDynamicOutputPin_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x102641a0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102641a0;
    case 0x102641a2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102641a2;
    default: break;
    }
E_102640f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327c46u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (CBaseOutputPin_ctor((uint32_t)(uintptr_t)(self), arg1, arg2, arg3, arg4, arg5, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u);
    *out_edx = t3;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329184u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u)));   /* kernel32.dll!InitializeCriticalSection */
    t5 = (*out_edx);
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    xi_st32(self + (188), (uint32_t)(0u));
    xi_st32(self + (192), (uint32_t)(0u));
    xi_st32(self + (196), (uint32_t)(0u));
    xi_st32(self + (200), (uint32_t)(0u));
    xi_st32(self + (204), (uint32_t)(0u));
    xi_st32(self + (208), (uint32_t)(0u));
    xi_st32(self + (212), (uint32_t)(0u));
    xi_st32(self + (216), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0x10340868u));
    xi_st32(self + (12), (uint32_t)(0x10340820u));
    xi_st32(self + (16), (uint32_t)(0x10340808u));
    xi_st32(self + (160), (uint32_t)(0x103407f8u));
    t6 = (uint32_t)(uintptr_t)(CDynamicOutputPin_Initialize(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, t5, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t7 = (*out_edx);
    if ((int32_t)t6 >= 0)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
E_102641a0:
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(eax));
    }
E_102641a2:
    t8 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t8));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
