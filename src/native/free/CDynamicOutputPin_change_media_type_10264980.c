/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_change_media_type_10264980.h"
#include "CDynamicOutputPin_ChangeMediaTypeHelper_10264a60.h"
#include "CDynamicOutputPin_DynamicReconnect_10264b30.h"

uint32_t CDynamicOutputPin_change_media_type(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x102649a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102649a1;
    case 0x102649b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102649b9;
    case 0x102649d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102649d8;
    case 0x102649e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102649e4;
    case 0x102649ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102649eb;
    case 0x102649efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102649ef;
    case 0x102649f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102649f7;
    case 0x10264a09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10264a09;
    case 0x10264a0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10264a0d;
    case 0x10264a13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10264a13;
    case 0x10264a28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10264a28;
    case 0x10264a30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10264a30;
    case 0x10264a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10264a3e;
    case 0x10264a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10264a42;
    case 0x10264a48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10264a48;
    default: break;
    }
E_10264980:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327cd8u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
        goto L_102649b9;
    }
E_102649a1:
    t1 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t1));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80040209u;
L_102649b9: ;
E_102649b9:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1033e2b8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x1033e2b8u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t2 = (*out_edx);
    edx = t2;
E_102649d8:
    if (xi_ld32(pnx_sp0 + (-16)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_10264a28;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
E_102649e4:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_102649eb:
    if (eax != 0u) goto L_10264a28;
E_102649ef:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t5 = (uint32_t)(uintptr_t)(CDynamicOutputPin_ChangeMediaTypeHelper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102649f7:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    if ((int32_t)eax < 0)
    {
        esi = eax;
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_10264a3e;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
E_10264a09:
    if (eax != 0u)
    {
E_10264a0d:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
    }
E_10264a13:
    t8 = xi_ld32(pnx_sp0 + (-12));
    t9 = xi_ld32(pnx_sp0 + (-20));
    t10 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t8));
    *out_esi = t9;
    *out_edi = t10;
    return 0u;
L_10264a28: ;
E_10264a28:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t11 = (uint32_t)(uintptr_t)(CDynamicOutputPin_DynamicReconnect((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax)));
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_10264a30:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    esi = eax;
    eax = xi_ld32(pnx_sp0 + (-16));
L_10264a3e: ;
E_10264a3e:
    if (eax != 0u)
    {
E_10264a42:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    }
E_10264a48:
    t13 = xi_ld32(pnx_sp0 + (-12));
    t14 = xi_ld32(pnx_sp0 + (-20));
    t15 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t13));
    *out_esi = t14;
    *out_edi = t15;
    return esi;
    return eax;
}
