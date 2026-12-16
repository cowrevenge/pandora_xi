/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#include "YmResource_AddRef_wrapper_1001b7b0.h"
#include "YmResource_fn_10071060_10071060.h"

void ActorModelParts_ProcessResidentListEntries(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg_0x8 != xi_ld32(self + (2540)))
    {
        eax = arg_0x8;
        edx = in_edx;
    }
    else
    {
        if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36)) & 0x7fu) != 1u)
        {
            eax = arg1;
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36)) & 0x7fu;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36)) & 0x7fu;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
            *out_eax = arg1;
            xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CXiActor_SpawnResourceGenerators(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_fswx, in_ebp, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
            t2 = machine_edx;
            eax = t1;
            edx = t2;
        }
        if (xi_ld32(self + (2020)) != 0u)
        {
            esi = xi_ld32(self + (2020));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
L_100d1483: ;
            t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            arg_0x8 = (uint32_t)(t3);
            if (t5 == 0u)
            {
                eax = t3;
                edi = t4;
            }
            else
            {
                eax = t3;
                edi = t4;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                t6 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), edx, edx, &pnx_callee_edx);
                t7 = machine_edx;
                if ((uint8_t)t6 != 1u)
                {
                    eax = t6;
                    edx = t7;
                }
                else
                {
                    eax = t6;
                    edx = t7;
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (32)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (32));
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (32));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                        t8 = YmResource_AddRef_wrapper(XI_CAST(unsigned char *, esi), eax, machine_edx, &pnx_callee_edx);
                        t9 = machine_edx;
                        eax = t8;
                        edx = t9;
                    }
                }
            }
            if (edi != 0u)
            {
                esi = edi;
                goto L_100d1483;
            }
        }
    }
    *out_edx = edx;
    return;
}
