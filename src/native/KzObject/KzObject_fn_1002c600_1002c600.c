/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002c600_1002c600.h"
#include "KzObject_fn_1002a9e0_1002a9e0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t KzObject_fn_1002c600(struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = 0u;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t2 = in_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0u)
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        goto L_1002c612;
    }
    return 0u;
L_1002c612: ;
L_1002c618: ;
    if (edx == arg2)
    {
        edx = edx + 1u;
        goto L_1002c629;
    }
    edx = edx + 1u;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        eax = ecx + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        goto L_1002c618;
    }
    eax = ecx + 4u;
L_1002c629: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (KzObject_fn_1002a9e0(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), arg1, &pnx_callee_eax), 0u);
    return t3;
    return eax;
}
