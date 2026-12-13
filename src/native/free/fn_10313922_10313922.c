/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313922.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313922_10313922.h"
#include "fn_10317480_10317480.h"
#include "free_fltin2_1031ed6b_1031ed6b.h"
#include "free_isctype_10315180_10315180.h"

uint32_t fn_10313922(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg1;
L_1031392c: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
        *out_edx = edx;
        t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-28)));
        t2 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), t1, in_ebp, in_ebx, ecx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, edx, esi, t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t3 = machine_edx;
        eax = t2;
        ecx = 8u;
        edx = t3;
    }
    if (eax == 0u) goto L_1031395a;
    esi = esi + 1u;
    goto L_1031392c;
L_1031395a: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    t4 = fn_10317480(esi, eax, machine_edx, &pnx_callee_edx);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
    t6 = (free_fltin2_1031ed6b(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), in_edi, edx, esi, in_ebp, in_ebx, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    xi_fpush(pnx_st, pnx_top, xi_ldf64(XI_PTR(unsigned char *, t6) + (16)));
    return eax;
    return eax;
}
