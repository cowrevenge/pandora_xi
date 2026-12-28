/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315084.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_threadstart_10315084_10315084.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_endthread_10315141_10315141.h"
#include "free_freeptd_1031a0b4_1031a0b4.h"

uint32_t free_threadstart_10315084(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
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
    case 0x103150b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150b6;
    case 0x103150bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150bc;
    case 0x103150d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150d1;
    case 0x103150d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150d4;
    case 0x103150d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150d7;
    case 0x103150e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150e4;
    case 0x103150e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150e8;
    case 0x103150f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150f0;
    case 0x103150f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150f9;
    case 0x103150fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103150fb;
    case 0x10315105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10315105;
    default: break;
    }
E_10315084:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a1e8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0900u))));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329278u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0900u))));   /* kernel32.dll!TlsGetValue */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_103150b6:
    if (eax == 0u)
    {
E_103150d4:
        esi = arg_0x4;
    }
    else
    {
        esi = eax;
E_103150bc:
        t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (72));
        t6 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(t5));
        t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (76));
        xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
        *out_eax = t6;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

        t8 = (free_freeptd_1031a0b4(XI_CAST(unsigned char *, t7), t6, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
E_103150d1:
        ecx = xi_ld32(pnx_sp0 + (-52));
    }
E_103150d7:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0900u))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032927cu)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0900u))), (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!TlsSetValue */
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_103150e4:
    if (eax != 0u) goto L_103150f0;
E_103150e8:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10u, in_ebp, in_ebx, in_edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x103150eau, "no way on");
    return 0;
L_103150f0: ;
E_103150f0:
    if ((XI_GLOBAL(uint32_t, 0x103cffb0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffb0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffb0u));
E_103150f9:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

        t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
E_103150fb:
    t16 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (72))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t17));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10315105:
    *out_esi = esi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    (free_endthread_10315141(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-52))), in_ebp, in_ebx, in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_TRAP(0x10315106u, "no way on");
    return 0;
    return eax;
}
