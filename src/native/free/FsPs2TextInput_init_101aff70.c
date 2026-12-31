/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aff70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_init_101aff70.h"
#include "FsTextInput_init_101b5210.h"

void FsPs2TextInput_init(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;

    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    case 0x101affd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101affd1;
    case 0x101affe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101affe5;
    case 0x101afff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101afff2;
    case 0x101afffdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101afffd;
    case 0x101b0008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b0008;
    case 0x101b0012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b0012;
    case 0x101b001cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b001c;
    case 0x101b002cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b002c;
    default: break;
    }
E_101aff70:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x7d0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x7d0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st8(self + (61731), (uint8_t)(0u));
    xi_st8(self + (61729), (uint8_t)(0u));
    xi_st8(self + (62196), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xfffffda8u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xfffffda8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffff9cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xfffffda8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xfffffda8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    (FsTextInput_init((uint32_t)(uintptr_t)(self), 0u, (*out_ebx), edi, (*out_esi), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    edx = t1;
E_101affd1:
    xi_st8(self + (61728), (uint8_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t2));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t4 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
E_101affe5:
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    pnx_gcall_at(pnx_esp, 0x102bc864u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    edi = eax;
E_101afff2:
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t8 = pnx_gcall_at(pnx_esp, 0x102bc85eu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_101afffd:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t11 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 4u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_101b0008:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x17u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t14 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x17u, 0u, 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_101b0012:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t17 = pnx_gcall_at(pnx_esp, 0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x16u, 0u, 0u);
    eax = t17;
E_101b001c:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t18));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(edi));
E_101b002c:
    xi_st32(self + (61736), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-64));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    return;
}
