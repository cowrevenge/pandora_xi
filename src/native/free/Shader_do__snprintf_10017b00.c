/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_do__snprintf_10017b00.h"
#include "Shader_do__snprintf_shared_step_10019030.h"
#include "Shader_do__snprintf_shared_step_a_10019000.h"
#include "free_snprintf_10313507_10313507.h"

uint32_t Shader_do__snprintf(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_10017b17;
    }
    eax = xi_ld32(self + (20));
    if (eax == 1u) goto L_10017b1f;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = in_esi;
        goto L_10017b86;
    }
    eax = eax - 1u;
L_10017b17: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_10017b1f: ;
    if ((XI_GLOBAL(uint32_t, 0x103507dcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103507dcu));
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = in_esi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = 0x103507dcu;
L_10017b2e: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10350958u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ebx = ebx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-12)));
        free_snprintf_10313507((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 5u, 0x10350958u, t1, in_esi, in_edi);
        t2 = machine_edx;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) == 0u) goto L_10017b63;
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        edx = t2;
        if (eax != 1u) goto L_10017b7b;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)(Shader_do__snprintf_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_eax, &pnx_callee_edx));
        t5 = machine_edx;
        eax = t4;
        edx = t5;
L_10017b75: ;
        if ((uint8_t)eax == 0u)
        {
            ebx = ebx & 0xffffff00u;
        }
L_10017b7b: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
        {
            esi = esi + 0xcu;
            goto L_10017b2e;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        esi = xi_ld32(pnx_sp0 + (-20));
    }
L_10017b86: ;
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_10017b63: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t8 = (uint32_t)(uintptr_t)(Shader_do__snprintf_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), t6, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_eax));
    t9 = machine_edx;
    eax = t8;
    edx = t9;
    goto L_10017b75;
    return eax;
}
