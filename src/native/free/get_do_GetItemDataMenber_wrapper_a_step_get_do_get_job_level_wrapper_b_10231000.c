/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b_10231000.h"
#include "get_do_get_job_level_wrapper_b_10230f60.h"

uint32_t get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u) goto L_10231016;
    return in_eax & 0xffffff00u;
L_10231016: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = in_eax;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
    }
    else
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg1 + 4u;
        edi = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_10231023: ;
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0xe000u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
            if ((uint16_t)eax != 0u)
            {
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = get_do_get_job_level_wrapper_b(XI_CAST(unsigned char *, (*out_ecx)), esi + 4u, eax, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t2 = (*out_edx);
                if ((uint8_t)t1 == 0u)
                {
                    eax = t1;
                    edx = t2;
                }
                else
                {
                    edx = t2;
                    t3 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                    xi_st16(XI_PTR(unsigned char *, arg2 + (uint8_t)loc_4 * 2u), (uint16_t)((uint16_t)t3));
                    eax = (arg2 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
                    edx = (edx & 0xffff0000u) | t3;
                    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
                }
            }
        }
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)))
        {
            ecx = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
            esi = esi + 0x14u;
            edi = edi + 1u;
            goto L_10231023;
        }
    }
    return (eax & 0xffffff00u) | (uint8_t)loc_4;
    return eax;
}
