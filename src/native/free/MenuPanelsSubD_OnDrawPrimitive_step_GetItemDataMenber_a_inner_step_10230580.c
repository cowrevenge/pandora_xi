/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_10230580.h"
#include "get_do_get_job_level_wrapper_b_10230f60.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (param_1 == 0u)
    {
        eax = in_eax;
        goto L_102305c9;
    }
    if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u) <= 0)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u;
        goto L_102305c9;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u;
    ecx = self;
    edx = in_edx;
    ebx = 0u;
    esi = param_2;
L_1023059b: ;
    if ((int32_t)(esi - 1u) >= 0)
    {
        esi = esi - 1u;
    }
    else
    {
        esi = eax;
    }
    t1 = xi_ld16(XI_PTR(unsigned char *, param_1 + esi * 0x14u + 4u));
    if ((uint16_t)t1 == 0u) goto L_102305be;
    eax = param_1 + esi * 0x14u;
    *out_eax = eax + 8u;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = get_do_get_job_level_wrapper_b(XI_CAST(unsigned char *, (*out_ecx)), eax + 8u, (*out_eax), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if ((uint8_t)eax != 0u) goto L_102305d0;
L_102305be: ;
    if ((int32_t)(ebx + 1u) < (int32_t)(xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u;
        ebx = ebx + 1u;
        goto L_1023059b;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u;
L_102305c9: ;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = eax & 0xffff0000u; return; }
L_102305d0: ;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, param_1 + esi * 0x14u + 4u)); return; }
}
