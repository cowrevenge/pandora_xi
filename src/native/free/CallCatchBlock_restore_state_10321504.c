/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321504.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CallCatchBlock_restore_state_10321504.h"
#include "free_abnormal_termination_10316652_10316652.h"
#include "free_getptd_1031a04d_1031a04d.h"

void CallCatchBlock_restore_state(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    switch (pnx_entry)
    {
    case 0x1032150fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1032150f;
    case 0x1032151au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1032151a;
    case 0x10321528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10321528;
    case 0x1032152eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1032152e;
    case 0x10321537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10321537;
    case 0x1032153du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1032153d;
    case 0x10321543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10321543;
    case 0x10321548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10321548;
    case 0x1032154fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032154f;
    case 0x10321551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10321551;
    default: break;
    }
E_10321504:
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-40));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (-4), (uint32_t)(t1));
    *out_eax = t1;

    t2 = (uint32_t)(uintptr_t)(free_getptd_1031a04d((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, 0u, in_edi, in_edx, in_esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1032150f:
    t4 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-28));
    xi_st32(XI_PTR(unsigned char *, eax) + (108), (uint32_t)(t4));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t5 = free_getptd_1031a04d(XI_CAST(unsigned char *, t4), in_ebp, 0u, in_edi, edx, in_esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1032151a:
    t7 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-32));
    xi_st32(XI_PTR(unsigned char *, eax) + (112), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (0));
    if (t8 == 0xe06d7363u)
    {
        ecx = t7;
E_10321528:
        t9 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (16));
        if (t9 == 3u)
        {
E_1032152e:
            t10 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (20));
            if (t10 == 0x19930520u)
            {
E_10321537:
                t11 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-36));
                if (t11 == 0u)
                {
E_1032153d:
                    t12 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-44));
                    if (t12 != 0u)
                    {
E_10321543:
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

                        t13 = free_abnormal_termination_10316652(edx, 0u, (uint32_t *)(uintptr_t)(out_edx));
                        t14 = (*out_ecx);
                        t15 = (*out_edx);
                        eax = t13;
                        ecx = t14;
                        edx = t15;
E_10321548:
                        pnx_esp = pnx_sp0_src - 0x4u;

                        pnx_gcall_at(pnx_esp, 0x10321740u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 1u, (uint32_t)(uintptr_t)(in_edi));
                        loc_4 = eax;
E_1032154f: ;
                    }
                }
            }
        }
    }
E_10321551:
    return;
}
