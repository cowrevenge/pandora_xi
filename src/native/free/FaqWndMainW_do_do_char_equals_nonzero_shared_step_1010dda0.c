/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010dda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_do_do_char_equals_nonzero_shared_step_1010dda0.h"
#include "FaqWndMainW_do_char_equals_nonzero_shared_step_1010dcc0.h"

void FaqWndMainW_do_do_char_equals_nonzero_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    ebp = 3u;
L_1010ddc2: ;
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
    if (esi != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            edx = 0u;
            edi = 5u;
L_1010ddd8: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                edx = edx << 6u;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                edx = edx << 6u;
                if ((uint8_t)eax <= 0x60u)
                {
                    eax = (uint8_t)eax - 0x20u;
                }
                else
                {
                    eax = (uint8_t)eax - 0x40u;
                }
                edx = edx | (eax & 0x3fu);
                eax = eax & 0x3fu;
                esi = esi + 1u;
            }
            if (edi != 1u)
            {
                edi = edi - 1u;
                goto L_1010ddd8;
            }
            xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(edx));
        }
    }
    if (ebp != 1u)
    {
        ebx = ebx + 4u;
        ebp = ebp - 1u;
        goto L_1010ddc2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    ebp = 3u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
L_1010de23: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    if (esi != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            edx = 0u;
            ebx = 5u;
L_1010de39: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                edx = edx << 6u;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                edx = edx << 6u;
                if ((uint8_t)eax <= 0x60u)
                {
                    eax = (uint8_t)eax - 0x20u;
                }
                else
                {
                    eax = (uint8_t)eax - 0x40u;
                }
                edx = edx | (eax & 0x3fu);
                eax = eax & 0x3fu;
                esi = esi + 1u;
            }
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                goto L_1010de39;
            }
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));
        }
    }
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = edi + 4u;
        goto L_1010de23;
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-40)));
    t1 = (uint32_t)(uintptr_t)(FaqWndMainW_do_char_equals_nonzero_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))));
    t2 = in_edx;
    *out_edx = t2;
    return;
}
