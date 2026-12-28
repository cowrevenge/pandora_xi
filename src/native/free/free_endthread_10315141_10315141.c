/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315141.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_endthread_10315141_10315141.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_freeptd_1031a0b4_1031a0b4.h"
#include "free_getptd_1031a04d_1031a04d.h"

void free_endthread_10315141(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x1031514au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_1031514a;
    case 0x1031514cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1031514c;
    case 0x10315152u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315152;
    case 0x10315158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315158;
    case 0x10315160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315160;
    case 0x10315168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315168;
    case 0x1031516fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1031516f;
    case 0x10315175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315175;
    default: break;
    }
E_10315141:
    if ((XI_GLOBAL(uint32_t, 0x103cffb4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffb4u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffb4u));
E_1031514a:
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
E_1031514c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;

    t4 = free_getptd_1031a04d(XI_CAST(unsigned char *, ecx), in_ebp, in_ebx, in_edi, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10315152:
    if (eax != 0u)
    {
        esi = eax;
        goto L_10315160;
    }
E_10315158:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    pnx_esp = pnx_sp0_src - 0x4u;

    *out_eax = free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10u, in_ebp, in_ebx, in_edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x1031515au, "no way on");
L_10315160: ;
E_10315160:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10315168:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;

        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* kernel32.dll!CloseHandle */
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_1031516f:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;

    t10 = (free_freeptd_1031a0b4(XI_CAST(unsigned char *, ecx), esi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_10315175:
    t12 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x4u;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291dcu)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!ExitThread */
    XI_TRAP(0x10315178u, "no way on");
}
