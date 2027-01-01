/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_10074df0_10074df0.h"
#include "YmTask_fn_100748f0_100748f0.h"

void KzObject_fn_10074df0(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd58u)) + 0xcu));
    t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd58u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xd58u), (uint32_t)(t1));
    YmTask_fn_100748f0(XI_CAST(struct YmTask *, t2), in_edx, out_edx);
    t3 = (*out_ecx);
    ecx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd54u));
    xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd54u)) != xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd4cu)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd54u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd54u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0xd5cu), (uint32_t)(ecx));
    }
    if (eax != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(ecx));
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd50u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xd54u), (uint32_t)(ecx));
    if (t5 == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, param_1 + 0xd50u), (uint32_t)(ecx));
    }
    xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(param_2));
    t6 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd44u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xd44u), (uint32_t)(t6));
    *out_esi = in_esi;
    { *out_eax = ecx; return; }
}
