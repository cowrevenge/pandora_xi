/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMmdElem_fn_1003e910_1003e910.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "TexRef_SetTexture_10075960.h"
#include "YmMmdElem_fn_1003e9a0_1003e9a0.h"

void YmMmdElem_fn_1003e910(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x3cu)) != 0u)
    {
        if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4) + 0x170u)) >= (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x32u)))
        {
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4) + 0x170u), (uint16_t)(0u));
        }
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x44u));
        *out_edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4) + 0x170u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x44u));
        t2 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4) + 0x170u));
        TexRef_SetTexture(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x38u), 0u, (pnx_sp0_src - 0x14u)); t3 = 0u;
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        ebx = t2 * 4u + t1;
        YmMmdElem_fn_1003e9a0(XI_CAST(struct YmMmdElem *, (uint32_t)(uintptr_t)(param_4)), reg_ebx, edx, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        edx = t5;
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t6)), 0u, 3u, t6, 0xeu, 0u);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x3cu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x3cu));
            t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx)) * 2u;
            t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
            { xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu)); CMoVuElem_Draw(XI_CAST(unsigned char *, ecx), 0u, t8, t7, 4u, reg_ebx, (pnx_sp0_src - 0x20u), &pnx_callee_ebx, out_ecx, out_edx); }
        }
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}
