/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028de60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqSnapRef_do_sq_vec3_copy_1028de60.h"
#include "sq_vec3_copy_10274670.h"

void SqSnapRef_do_sq_vec3_copy(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (52));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
        arg_0xc = (uint32_t)(t1);
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (52));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
        arg_0xc = (uint32_t)(eax);
    }
    if (ecx != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ecx) + (84));
    }
    else
    {
        ebp = 0u;
    }
    if ((int32_t)arg1 > 0)
    {
        ebx = arg1;
        esi = arg4;
L_1028dea0: ;
        t2 = arg_0xc + xi_ld32(XI_PTR(unsigned char *, arg5 + esi - arg4)) * 0xcu;
        t3 = ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        (sq_vec3_copy(XI_CAST(uint32_t *, t3), XI_CAST(uint32_t *, t2)), 0u);
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 4u;
            goto L_1028dea0;
        }
    }
    return;
}
