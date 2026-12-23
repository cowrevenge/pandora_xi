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
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    xi_st32(self + (0), (uint32_t)(0x1032fd58u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiActor_DeleteAttachments(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if (xi_ld32(self + (1640)) == 0u)
    {
        eax = xi_ld32(self + (1640));
        edx = t1;
    }
    else
    {
        edx = t1;
        if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x70u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        }
        else
        {
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (uint32_t)(uintptr_t)((XiDoorActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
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
                t4 = ebx + xi_ld32(self + (1640));
                pnx_esp = pnx_sp0_src - 0x8u;
                XiDoorActor_SetDoorMatrix(XI_CAST(uint32_t *, edi), t4, (pnx_esp - 0x10u), edi, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
                t5 = (*out_edx);
                *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((XiDoorActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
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
        xi_st32(self + (1640), (uint32_t)(0u));
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (uint32_t)(uintptr_t)((YmElem_release_owned_object((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu), &pnx_callee_eax, &pnx_callee_ecx), 0u));
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t9;
    XiControlActor_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), pnx_esp); return;
    return;
}
