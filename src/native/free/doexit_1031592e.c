/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031592e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "doexit_1031592e.h"
#include "free_initterm_103159e5_103159e5.h"
#include "free_lockexit_103159d3_103159d3.h"
#include "free_unlockexit_103159dc_103159dc.h"

void doexit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = (*out_eax);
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
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1031593fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1031593f;
    case 0x10315950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10315950;
    case 0x10315968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10315968;
    case 0x10315971u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10315971;
    case 0x1031597fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1031597f;
    case 0x10315985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315985;
    case 0x10315987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315987;
    case 0x10315992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10315992;
    case 0x10315993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10315993;
    case 0x103159a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103159a4;
    case 0x103159bau: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_103159ba;
    case 0x103159c1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_103159c1;
    default: break;
    }
E_1031592e:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(free_lockexit_103159d3((uint32_t)(uintptr_t)(self), eax, 0u, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109b2704u)) != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_1031593f:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!GetCurrentProcess */
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_ecx = t5;
        *out_edx = t6;
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329268u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!TerminateProcess */
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_10315950:
    XI_GLOBAL(uint32_t, 0x109b2700u) = (uint32_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x109b26fcu) = (uint8_t)((uint8_t)arg3);
;
    if (arg2 == 0u)
    {
E_10315968:
        if ((XI_GLOBAL(uint32_t, 0x109f943cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x109f943cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x109f943cu));
E_10315971:
            if ((XI_GLOBAL(uint32_t, 0x109f9438u)) - 4u < eax)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x109f9438u));
                goto L_10315992;
            }
            ecx = (XI_GLOBAL(uint32_t, 0x109f9438u));
            esi = (XI_GLOBAL(uint32_t, 0x109f9438u)) - 4u;
L_1031597f: ;
E_1031597f:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10315985:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
            }
E_10315987:
            if (esi - 4u >= (XI_GLOBAL(uint32_t, 0x109f943cu)))
            {
                esi = esi - 4u;
                goto L_1031597f;
            }
L_10315992: ;
E_10315992: ;
        }
E_10315993:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x0u;
        t13 = free_initterm_103159e5(0u, XI_CAST(unsigned char *, ecx), 0x1034f228u, 0x1034f230u, (*out_eax), edx, esi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_edx);
        eax = t13;
        ecx = 0x1034f230u;
        edx = t14;
    }
E_103159a4:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t15 = free_initterm_103159e5(0u, XI_CAST(unsigned char *, ecx), 0x1034f234u, 0x1034f23cu, (*out_eax), edx, esi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    if (arg3 == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_103159c1;
    }
    eax = t15;
    edx = t16;
E_103159ba:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (free_unlockexit_103159dc(0x1034f23cu, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_103159c1: ;
E_103159c1:
    XI_GLOBAL(uint32_t, 0x109b2704u) = (uint32_t)(1u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032926cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!ExitProcess */
    XI_TRAP(0x103159cbu, "no way on");
}
