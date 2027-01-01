/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a_10230510.h"
#include "get_do_get_job_level_wrapper_b_10230f60.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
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

    if (param_1 == 0u)
    {
        eax = in_eax;
        goto L_1023055f;
    }
    if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u) <= 0)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, param_1));
        goto L_1023055f;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, param_1));
    ecx = xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u;
    ebx = 0u;
    esi = param_2;
L_1023052d: ;
    if ((int32_t)(esi + 1u) < (int32_t)eax)
    {
        esi = esi + 1u;
    }
    else
    {
        esi = 0u;
    }
    t1 = xi_ld16(XI_PTR(unsigned char *, param_1 + esi * 0x14u + 4u));
    if ((uint16_t)t1 == 0u) goto L_10230552;
    eax = param_1 + esi * 0x14u;
    edx = esi * 5u;
    *out_eax = eax + 8u;
    t2 = get_do_get_job_level_wrapper_b(XI_CAST(unsigned char *, (*out_ecx)), eax + 8u, (*out_eax), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    eax = t2;
    if ((uint8_t)eax != 0u) goto L_10230566;
L_10230552: ;
    if ((int32_t)(ebx + 1u) < (int32_t)(xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, param_1));
        ecx = xi_ld16(XI_PTR(unsigned char *, param_1)) - 1u;
        ebx = ebx + 1u;
        goto L_1023052d;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, param_1));
L_1023055f: ;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = eax & 0xffff0000u; return; }
L_10230566: ;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, param_1 + esi * 0x14u + 4u)); return; }
}
