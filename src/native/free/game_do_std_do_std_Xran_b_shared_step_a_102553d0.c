/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102553d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_do_std_Xran_b_shared_step_a_102553d0.h"
#include "operator_delete_10311bf0.h"

void game_do_std_do_std_Xran_b_shared_step_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != arg2)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg1;
L_102553e1: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0u)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                eax = eax - 1u;
                goto L_102553fb;
            }
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
            eax = eax - 1u;
            if ((uint8_t)ecx == 0xffu) goto L_102553fb;
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
            ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx - 1u);
        }
L_10255404: ;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
        if (esi + 0x1cu != arg2)
        {
            esi = esi + 0x1cu;
            goto L_102553e1;
        }
    }
    return;
L_102553fb: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    operator_delete(eax, eax);
    t1 = in_ecx;
    t2 = machine_edx;
    ecx = t1;
    edx = t2;
    goto L_10255404;
}
