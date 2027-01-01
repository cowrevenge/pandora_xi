/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEntityYaw_100b6870.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEntityYaw(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t2, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t3 != 1u) goto L_100b6938;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u)) == 0u) goto L_100b6938;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
    edx = (uint16_t)xi_ld32(pnx_sp0 + (-24));
    edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t4 = (XiEvent_getwork(5u, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x120u)) >> 7u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t4 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
        goto L_100b692f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi));
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t4 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u));
    t6 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5 + 0x260u)) + 0x150u), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5 + 0x260u)) + 0x154u), (float)((float)x0));
    t7 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5 + 0x260u)) + 0x158u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5 + 0x260u)) + 0x15cu), (uint32_t)(t7));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 7u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = t6;
    return;
L_100b692f: ;
    xi_stf32(XI_PTR(unsigned char *, eax + 0x18u), (float)((float)x0));
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x1cu), (uint32_t)(0u));
L_100b6938: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 7u)));
    return;
}
