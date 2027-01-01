/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtxDuplicate_step_sqVtxCheckFieldSize_102a9650.h"
#include "sqVtx_in_file_sqVtx_102a9a10.h"
#include "sqVtxCheckFieldSize_102a9910.h"

void sqVtxDuplicate_step_sqVtxCheckFieldSize(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 0x14u)) != 0u)
    {
        eax = arg_0x8;
        t1 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, t1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        xi_st32(XI_PTR(unsigned char *, t1 + 0x14u), (uint32_t)(t2));
        arg_0x8 = eax + 0x54u;
        arg_0x4 = eax - t1;
        ecx = eax + 0x54u;
        eax = eax - t1;
        edx = t2;
        ebp = t1 + 0x18u;
        esi = 0u;
        edi = t1;
L_102a9685: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + ebp)) != 0u)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, eax + ebp));
            if (xi_ld32(XI_PTR(unsigned char *, ebp)) != ebx)
            {
                *out_ecx = ecx;
                { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); sqVtx_in_file_sqVtx(edi, esi, reg_eax, (pnx_sp0_src - 0x1cu), out_ecx, out_edx); }
                t4 = (*out_ecx);
                ecx = t4;
            }
            t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x8));
            *out_edx = arg_0x8;
            t6 = arg_0x8;
            sqVtxCheckFieldSize(XI_CAST(unsigned char *, (*out_ecx)), ebx, edi, esi, t5, 0u, reg_ebp, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x24u), out_ecx, out_edx);
            t7 = (*out_edx);
            edx = t7;
        }
        else
        {
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); sqVtx_in_file_sqVtx(edi, esi, reg_eax, (pnx_sp0_src - 0x1cu), out_ecx, out_edx); }
            t3 = (*out_edx);
            edx = t3;
        }
        t8 = arg_0x8 + 4u;
        arg_0x8 = t8;
        if ((int32_t)(esi + 1u) < 12)
        {
            ecx = t8;
            ebp = ebp + 4u;
            esi = esi + 1u;
            goto L_102a9681;
        }
    }
    return;
L_102a9681: ;
    eax = arg_0x4;
    goto L_102a9685;
    return;
}
