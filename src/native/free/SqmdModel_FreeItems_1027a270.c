/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_FreeItems_1027a270.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"

void SqmdModel_FreeItems(uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104)) - 1u) < 0)
    {
        edi = arg_0x4;
        goto L_1027a2b3;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104)) - 1u;
    edi = arg_0x4;
L_1027a27c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (100)))) >> 8u & 1u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (96))));
        t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (96));
        arg_0x4 = (uint32_t)(t1);
        if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0x70004u)
        {
            eax = t1;
            ecx = t2;
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
            (SqObject_Release((uint32_t)(uintptr_t)(pnx_sp0 + (4)), edx, edx, (uint32_t)(uintptr_t)(pnx_sp0 + (4)), &pnx_callee_ecx, &pnx_callee_edx), 0u);
            xi_st32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (96))), (uint32_t)(0u));
        }
    }
    if ((int32_t)(esi - 1u) >= 0)
    {
        esi = esi - 1u;
        goto L_1027a27c;
    }
L_1027a2b3: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (104)) - 1u) < 0) goto L_1027a307;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (104)) - 1u;
L_1027a2b9: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (96)))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (96))));
        if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (100)))) >> 8u & 1u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (100))));
            edx = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0x70004u)
            {
                arg_0x4 = (uint32_t)(eax);
                if ((xi_ld8(XI_PTR(unsigned char *, eax) + (32)) & 8u) == 0u)
                {
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (32));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                    (SqObject_Release((uint32_t)(uintptr_t)(pnx_sp0 + (4)), edx, edx, (uint32_t)(uintptr_t)(pnx_sp0 + (4)), &pnx_callee_ecx, &pnx_callee_edx), 0u);
                }
                else
                {
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (32));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x848u));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103b37ecu));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                    sqMemFree(eax, 0x103b37ecu, 0x848u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                }
            }
        }
    }
    if ((int32_t)(esi - 1u) >= 0)
    {
        esi = esi - 1u;
        goto L_1027a2b9;
    }
L_1027a307: ;
    return;
}
