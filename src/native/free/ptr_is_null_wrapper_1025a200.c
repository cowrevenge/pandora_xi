/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ptr_is_null_wrapper_1025a200.h"
#include "ptr_is_null_10259f40.h"
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

void ptr_is_null_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1025a210u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a210;
    case 0x1025a217u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a217;
    case 0x1025a21du: eax = in_eax; ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a21d;
    case 0x1025a222u: eax = in_eax; ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a222;
    case 0x1025a229u: eax = in_eax; ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a229;
    case 0x1025a22cu: eax = in_eax; ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a22c;
    case 0x1025a233u: eax = in_eax; ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a233;
    case 0x1025a234u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a234;
    case 0x1025a23au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a23a;
    default: break;
    }
E_1025a200:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)((ptr_is_null_wrapper_shared_step((uint32_t)(uintptr_t)(self), arg1), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
E_1025a210:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
E_1025a217:
L_1025a21d: ;
E_1025a21d:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 2u)
            {
E_1025a222:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0u)
                {
E_1025a229:
                    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg1));
                }
            }
E_1025a22c:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                goto L_1025a21d;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_1025a233:
            edx = 2u;
        }
E_1025a234:
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
    }
E_1025a23a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (ptr_is_null(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
