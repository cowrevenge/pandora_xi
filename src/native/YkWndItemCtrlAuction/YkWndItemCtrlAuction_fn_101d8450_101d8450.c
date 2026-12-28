/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d8450_101d8450.h"
#include "YkWndList_SetCurPos_101f7080.h"

uint32_t YkWndItemCtrlAuction_fn_101d8450(struct YkWndItemCtrlAuction *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int16_t)(uintptr_t)(self->field_0x89e) < 0)
    {
        eax = (in_eax & 0xffff0000u) | (self->field_0x89e);
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (self->field_0x89e);
        if ((self->field_0x38) == 0u)
        {
            ecx = (uint32_t)(int16_t)eax;
            edx = (self->field_0x38);
            goto L_101d8489;
        }
        ecx = (uint32_t)(int16_t)eax;
        edx = (self->field_0x38);
        if ((int32_t)ecx >= (int16_t)(uintptr_t)(self->field_0x20)) goto L_101d8489;
        if (ecx * 0x54u + edx == 0u) goto L_101d8489;
        eax = ecx * 0x54u + edx;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
L_101d848b: ;
        if (eax != 0u)
        {
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (4)) != (uint32_t)(int16_t)(uintptr_t)(self->field_0x8a0))
            {
                edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x8a0);
            }
            else
            {
                edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x8a0);
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = (YkWndList_SetCurPos(XI_PTRP(unsigned char *, self), ecx, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    self->field_0x89a = (uint8_t)(1u);
;
    *out_edx = edx;
    return (uint32_t)(eax);
L_101d8489: ;
    eax = 0u;
    goto L_101d848b;
}
