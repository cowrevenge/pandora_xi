/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_LoadBindPoseToScratch_10034760.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "Quat_SetIdentityChained_10032a40.h"

void Skel_LoadBindPoseToScratch(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-20)));
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), eax, edx, &pnx_callee_eax), 0u);
    t1 = machine_edx;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        edx = t1;
    }
    else
    {
        if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50)) <= 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045ec24u));
            edx = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045ec24u));
            edx = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50));
            eax = eax + 0x3au;
            ecx = 0x1045f034u;
L_1003478d: ;
            t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
            xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(t2));
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t3));
            t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(t4));
            t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t5));
            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
            xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
            xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(t7));
            if (edx != 1u)
            {
                eax = eax + 0x1eu;
                ecx = ecx + 0x34u;
                edx = edx - 1u;
                goto L_1003478d;
            }
            eax = eax + 0x1eu;
            edx = edx - 1u;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t8 = (KzFQuat_fn_10032a70(), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return;
}
