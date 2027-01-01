/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aca30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_dtor_100aca30.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiDoorActor_GetModelNum_100ad2e0.h"
#include "XiDoorActor_SetDoorMatrix_100acff0.h"
#include "YmElem_release_owned_object_1006c270.h"

void XiDoorActor_dtor(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032fd58u));
    *out_edx = in_edx;
    (XiActor_DeleteAttachments(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x668u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x668u));
        edx = t1;
    }
    else
    {
        edx = t1;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)))) == 0x70u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        }
        else
        {
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t2 = (XiDoorActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
            t3 = (*out_edx);
            if ((int32_t)t2 <= 0)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                eax = t2;
                edx = t3;
                ebx = 0u;
                edi = 0u;
L_100aca63: ;
                t4 = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x668u));
                { xi_st32(pnx_sp0 + (-20), (uint32_t)(t4)); xi_st32(pnx_sp0 + (-16), (uint32_t)(1u)); *out_edx = edx; XiDoorActor_SetDoorMatrix(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0x1cu), edi, &reg_ecx, out_edx); }
                t5 = (*out_edx);
                *out_edx = t5;
                { pnx_callee_eax = (*out_eax); t6 = (XiDoorActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
                t7 = (*out_edx);
                if ((int32_t)(edi + 1u) < (int32_t)t6)
                {
                    eax = t6;
                    edx = t7;
                    ebx = ebx + 0x40u;
                    edi = edi + 1u;
                    goto L_100aca63;
                }
                eax = t6;
                edx = t7;
            }
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x668u), (uint32_t)(0u));
    }
    *out_eax = eax;
    t8 = (YmElem_release_owned_object(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88cu), (*out_eax), (uint32_t)(uintptr_t)(self) + 0x88cu, &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    XiControlActor_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x0u));
    return;
}
