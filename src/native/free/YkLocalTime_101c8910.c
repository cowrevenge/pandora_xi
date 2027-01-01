/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkLocalTime_101c8910.h"
#include "YkCommon_MapChar_101c87a0.h"

uint32_t YkLocalTime(uint32_t arg0, uint32_t arg1, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ecx = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(saved_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(saved_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(saved_edi));
    t1 = arg0;
    if (t1 >= arg0 + arg1)
    {
        edx = in_edx;
        ebx = t1;
        edi = t1;
        loc_4 = saved_ebx;
        loc_8 = saved_ebp;
        loc_c = saved_esi;
        loc_10 = saved_edi;
        goto L_101c8947;
    }
    eax = arg1;
    edx = in_edx;
    ebx = t1;
    ebp = arg0 + arg1;
    esi = t1;
    edi = t1;
    loc_4 = saved_ebx;
    loc_8 = saved_ebp;
    loc_c = saved_esi;
    loc_10 = saved_edi;
L_101c8927: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1037d2d8u));
    t2 = YkCommon_MapChar(0x1037d2d8u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, (pnx_sp0_src - 0x20u), esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    t4 = (uint8_t)arg0;
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)t4));
    if (eax + esi < ebp)
    {
        edx = (edx & 0xffffff00u) | t4;
        esi = eax + esi;
        edi = edi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_101c8927;
    }
    edx = (edx & 0xffffff00u) | t4;
    edi = edi + 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_101c8947: ;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return edi - ebx;
}
