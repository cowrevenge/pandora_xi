/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028de60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqSnapRef_do_sq_vec3_copy_1028de60.h"
#include "sq_vec3_copy_10274670.h"

void SqSnapRef_do_sq_vec3_copy(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0xc)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc + 0x34u));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x34u));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
        arg_0xc = t1;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc + 0x34u));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x34u));
        arg_0xc = eax;
    }
    if (ecx != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ecx + 0x54u));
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
        t3 = ebp + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu;
        sq_vec3_copy(XI_CAST(uint32_t *, t3), XI_CAST(uint32_t *, t2));
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 4u;
            goto L_1028dea0;
        }
    }
    return;
}
