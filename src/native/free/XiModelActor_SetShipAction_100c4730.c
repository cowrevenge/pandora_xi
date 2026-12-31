/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_SetShipAction_100c4730.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "YmScheduler_OffsetExecute_10056b20.h"

uint32_t XiModelActor_SetShipAction(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x100c4734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c4734;
    case 0x100c4737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c4737;
    case 0x100c473bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c473b;
    case 0x100c4746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c4746;
    case 0x100c475du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c475d;
    case 0x100c476eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c476e;
    case 0x100c4773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c4773;
    case 0x100c477eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c477e;
    case 0x100c4788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c4788;
    case 0x100c478eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c478e;
    case 0x100c47a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c47a5;
    case 0x100c47abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c47ab;
    case 0x100c47bcu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c47bc;
    case 0x100c47c0u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c47c0;
    case 0x100c47c9u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100c47c9;
    case 0x100c47d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100c47d4;
    case 0x100c47d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100c47d8;
    case 0x100c47dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c47df;
    default: break;
    }
E_100c4730:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    edx = in_edx;
    loc_4 = in_esi;
    loc_8 = in_edi;
L_100c4734: ;
E_100c4734:
    esi = xi_ld32(self + (104));
L_100c4737: ;
E_100c4737:
    if (esi == 0u) goto L_100c477e;
E_100c473b:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        goto L_100c476e;
    }
    eax = t2;
E_100c4746:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1032b7f8u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0x1032b7f8u);
    t6 = (*out_edx);
    t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t5), 0x1032b7f8u, t6, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        edx = t8;
        goto L_100c476e;
    }
    edx = t8;
E_100c475d:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t10) + (323)) != 0u)
    {
        eax = t10;
        goto L_100c4773;
    }
    edx = t12;
L_100c476e: ;
E_100c476e:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_100c4737;
L_100c4773: ;
E_100c4773:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
    t14 = (*out_edx);
    edx = t14;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_100c4734;
L_100c477e: ;
E_100c477e:
    if (xi_ld32(self + (180)) == 0u)
    {
        eax = xi_ld32(self + (180));
    }
    else
    {
        eax = xi_ld32(self + (180));
E_100c4788:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100c478e:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(7u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
            *out_eax = arg3;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t15 = SqsSePlay(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 7u, arg3, 0u, 0u, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
            t16 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t15) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
                edx = t16;
E_100c47a5:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
                {
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100c47ab:
                    if ((int32_t)(arg2 - arg1) < 600) goto L_100c47c9;
E_100c47bc:
                    if (arg2 == arg1) goto L_100c47c9;
E_100c47c0:
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2 - arg1));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t17 = (uint32_t)(uintptr_t)((YmScheduler_OffsetExecute(ecx, (uint32_t)(uintptr_t)(self), arg2 - arg1, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                    eax = t17;
L_100c47d4: ;
E_100c47d4:
                    if (eax == 0u)
                    {
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                    }
                    else
                    {
E_100c47d8:
                        xi_st8(XI_PTR(unsigned char *, eax) + (323), (uint8_t)(1u));
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                    }
                }
            }
        }
    }
E_100c47df:
    *out_esi = loc_4;
    *out_edi = loc_8;
    return eax;
L_100c47c9: ;
E_100c47c9:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = (uint32_t)(uintptr_t)(Scheduler_Execute(XI_CAST(unsigned char *, ecx), 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, arg2 - arg1, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t18;
    goto L_100c47d4;
}
