/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100adee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_shared_step_100adee0.h"
#include "ElemIdle_do_call_helper_for_DrawPet_100adf90.h"

void CMoSchedularTask_Interpret_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;

    if (!(param_3 & 1u)) goto L_100adf0e;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) + 0x170u)) == 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        goto L_100adf17;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) + 0x170u));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    if (eax != 3u)
    {
        esi = 0u;
        goto L_100adf62;
    }
L_100adf17: ;
    *out_eax = param_1;
    { pnx_callee_eax = (*out_eax); t1 = ElemIdle_do_call_helper_for_DrawPet(0u, param_2, reg_ebp, reg_ebx, reg_edi, param_2, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t1;
    edx = 0x10330188u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_100adf30: ;
    if ((param_3 & 1u << (xi_ld32(XI_PTR(unsigned char *, edx - 4u)) & 0x1fu)) == 0u) goto L_100adf47;
    t2 = xi_ld32(XI_PTR(unsigned char *, edx));
    if ((t2 & eax) == 0u) goto L_100adf47;
    t3 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
    if ((t3 & eax) != 0u) goto L_100adf5d;
L_100adf47: ;
    if ((int32_t)(edx + 0xcu) < (int32_t)0x10330254u)
    {
        cf = edx + 0xcu < 0x10330254u;
        pf = PARITY((uint8_t)(edx + 0xcu - 0x10330254u));
        zf = edx + 0xcu == 0x10330254u;
        sf = (int32_t)(edx + 0xcu - 0x10330254u) < 0;
        of = ((edx + 0xcu ^ 0x10330254u) & (edx + 0xcu ^ edx + 0xcu - 0x10330254u)) >> 0x1fu;
        edx = edx + 0xcu;
        goto L_100adf30;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = 1u; return; }
L_100adf0e: ;
    if (param_3 == 0u)
    {
        esi = 0u;
        goto L_100adf62;
    }
    ecx = self;
    goto L_100adf17;
L_100adf5d: ;
    esi = 1u;
L_100adf62: ;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = esi == 0u; return; }
}
