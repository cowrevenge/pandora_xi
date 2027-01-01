/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e510 */
#define XI_TYPED
#include "Iw_play_menu_close_effects_1023e510.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "lobby_wait_eight_frames_1023e550.h"

void Iw_play_menu_close_effects(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x6e696673u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_AT(-44) YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x6e696666u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = (XI_AT(0) lobby_wait_eight_frames(eax, out_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_play_menu_close_effects(a0, a1, a2, a3) (XI_SP(a0) Iw_play_menu_close_effects((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
