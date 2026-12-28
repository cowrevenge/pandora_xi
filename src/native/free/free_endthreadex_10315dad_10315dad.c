/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315dad.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_endthreadex_10315dad_10315dad.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_freeptd_1031a0b4_1031a0b4.h"
#include "free_getptd_1031a04d_1031a04d.h"

void free_endthreadex_10315dad(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
;
    switch (pnx_entry)
    {
    case 0x10315db6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_10315db6;
    case 0x10315db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10315db8;
    case 0x10315dbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315dbe;
    case 0x10315dc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315dc4;
    case 0x10315dccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315dcc;
    case 0x10315dd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315dd2;
    default: break;
    }
E_10315dad:
    if ((XI_GLOBAL(uint32_t, 0x103cffb4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffb4u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffb4u));
E_10315db6:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_10315db8:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;

    t4 = free_getptd_1031a04d(XI_CAST(unsigned char *, ecx), in_ebp, in_ebx, in_edi, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10315dbe:
    if (eax != 0u)
    {
        esi = eax;
        goto L_10315dcc;
    }
E_10315dc4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    pnx_esp = pnx_sp0_src - 0x4u;

    *out_eax = free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10u, in_ebp, in_ebx, in_edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x10315dc6u, "no way on");
L_10315dcc: ;
E_10315dcc:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;

    t7 = (free_freeptd_1031a0b4(XI_CAST(unsigned char *, ecx), esi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_10315dd2:
    t9 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x4u;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291dcu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!ExitThread */
    XI_TRAP(0x10315dd7u, "no way on");
}
