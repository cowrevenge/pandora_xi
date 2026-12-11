/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_101e1bd0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_101e2660.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a_101e2600.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b_101e25b0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c_101e2550.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_101e1eb0.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = in_eax;
        goto L_101e1c2c;
    }
    esi = xi_ld32(self + (0));
    eax = in_eax;
    edx = in_edx;
    ebx = in_ebx;
L_101e1be2: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_101e1c25;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b(XI_CAST(unsigned char *, esi), arg1);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        ebx = ebx & 0xffffff00u;
    }
    else
    {
        eax = t1;
        edx = t2;
        ebx = ebx & 0xffffff00u;
        *out_esi = esi;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(XI_CAST(unsigned char *, esi), arg1, edx), 0u);
        t3 = machine_edx;
        edx = t3;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a(XI_CAST(unsigned char *, esi), arg1, ebx);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_esi = esi;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(XI_CAST(unsigned char *, esi), arg1, edx), 0u);
        t6 = machine_edx;
        edx = t6;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c(XI_CAST(unsigned char *, esi), arg1);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101e1c35;
    }
    eax = t7;
    edx = t9;
    if ((uint8_t)ebx != 0u) goto L_101e1c82;
L_101e1c25: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        goto L_101e1be2;
    }
L_101e1c2c: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_101e1c35: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (5)) >= 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (5));
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (5)) < 0)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5));
            if ((int8_t)ecx > (int8_t)eax)
            {
                *out_esi = esi;
                *out_eax = eax;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t13 = (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(XI_CAST(unsigned char *, arg1), esi, edx), 0u);
                t14 = in_ecx;
                t15 = machine_edx;
                t16 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
                xi_st8(XI_PTR(unsigned char *, arg1) + (5), (uint8_t)((uint8_t)t16));
                eax = (t13 & 0xffffff00u) | t16;
                ecx = t14;
                edx = t15;
            }
        }
    }
    else
    {
        *out_esi = esi;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t10 = (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(XI_CAST(unsigned char *, arg1), esi, edx), 0u);
        t11 = in_ecx;
        t12 = machine_edx;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (8)) >> 0xfu != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) | 0x80u));
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t17 = (uint32_t)(uintptr_t)((YkWndCombine_do_game_get_member_indirect_b_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, eax, (uint32_t)(uintptr_t)(self), edx, esi, edx, &pnx_callee_esi), 0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return t17 & 0xffffff00u;
L_101e1c82: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
