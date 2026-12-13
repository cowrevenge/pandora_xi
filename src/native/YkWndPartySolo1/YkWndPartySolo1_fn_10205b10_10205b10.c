/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10205b10_10205b10.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"

void YkWndPartySolo1_fn_10205b10(struct YkWndPartySolo1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (88)) - 1u) <= 0)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (88)) - 1u;
        edx = in_edx;
        ebx = in_ebx;
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (88)) - 1u;
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        esi = 0u;
L_10205b3d: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ebx = esi + 1u;
        *out_edi = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-24)));
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), esi + 1u, 1u, 1u, ebx, 0u, edx, edx, &pnx_callee_edx), 0u);
        if (((self->field_0x2c) & 1u << (xi_ld8(XI_PTR(unsigned char *, 0x10385388u + esi + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u)) & 0x1fu)) == 0u)
        {
            eax = (self->field_0x2c);
            ebx = esi + 1u;
        }
        else
        {
            edx = 1u << (xi_ld8(XI_PTR(unsigned char *, 0x10385388u + esi + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u)) & 0x1fu);
            ebx = esi + 1u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
            t1 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
            t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
            *out_eax = t1;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t3 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, (self->field_0x34)), t2, t1, 0x80808080u, 0u, 0u, in_ebp, ebx, (uint32_t)(uintptr_t)((self->field_0x34)), in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            eax = t3;
        }
        if ((int32_t)ebx < (int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (88)) - 1u))
        {
            ecx = ((uint32_t)(uintptr_t)self->field_0x8);
            esi = ebx;
            goto L_10205b3d;
        }
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (88)) - 1u;
        ebx = xi_ld32(pnx_sp0 + (-24));
    }
    *out_ebx = ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
