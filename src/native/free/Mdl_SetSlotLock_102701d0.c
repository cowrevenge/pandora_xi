/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102701d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_SetSlotLock_102701d0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sq_vec3_copy_10274670.h"

void Mdl_SetSlotLock(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t eax;
    uint32_t ecx;

    if (arg5 != 0xffffffffu)
    {
        eax = arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
        if (arg5 == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax));
            ecx = (ecx & 0xffff00ffu) | (ecx >> 8u & 0xfdu) << 8u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax));
            ecx = (ecx & 0xffff00ffu) | (uint8_t)(ecx >> 8u | 2u) << 8u;
        }
    }
    else
    {
        eax = arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
        ecx = xi_ld32(XI_PTR(unsigned char *, eax)) ^ 0x200u;
    }
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, eax + 0x94u), (uint32_t)(arg4));
    if ((ecx >> 8u & 2u) == 0u) goto L_1027023c;
    xi_st32(XI_PTR(unsigned char *, eax + 0x90u), (uint32_t)(arg2));
    sq_vec3_copy(XI_CAST(uint32_t *, eax + 0x98u), XI_CAST(uint32_t *, arg3));
    return;
L_1027023c: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x90u), (uint32_t)(0xffffffffu));
    SqVec_ZeroDwords(XI_CAST(uint32_t *, eax + 0x98u));
    return;
}
