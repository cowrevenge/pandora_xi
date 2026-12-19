/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_shutdown_stream_step_sound_stream_thread_stop_10245d50.h"
#include "YmSoundElem_do_forward_indirect_a_1024be00.h"
#include "operator_delete_10311bf0.h"
#include "sound_stream_thread_stop_10245db0.h"

void YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (12));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((sound_stream_thread_stop(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106690b0u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690b0u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690b0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t3 = (YmSoundElem_do_forward_indirect_a(0u, XI_CAST(unsigned char *, ecx), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        operator_delete(ecx, (*out_eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    }
    if ((XI_GLOBAL(uint32_t, 0x106690f4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690f4u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690f4u));
        *out_eax = eax;
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(eax));
        t10 = (*out_ecx);
        XI_GLOBAL(uint32_t, 0x106690f4u) = (uint32_t)(0u);
;
        eax = t9;
        ecx = t10;
    }
    t11 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    operator_delete(t11, (*out_eax));
    return;
}
