/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229430 */
#define XI_TYPED
#include "KaMenuEvitem_ctor_10229430.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_ctor_102217c0.h"
#include "KaMenuBuffInit_10229670.h"
#include "MenuPanels_FindForIds_1021e480.h"

uint32_t KaMenuEvitem_ctor(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10229430_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = ((struct o_10229430_v5 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x94u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        g_106671d4 = 0;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = reg_eax;
            t4 = ((XI_AT(-4) KaMenuBuffInit((struct o_10229670_0 *)((struct o_10229430_v5 *)eax), (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        g_106671d4 = (struct o_10148d00_v46 *)t4;
        ecx = t5;
        edx = t6;
    }
    {
        pnx_callee_eax = reg_eax;
        *out_edx = edx;
        t7 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x174u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        g_106671d8 = 0;
    }
    else
    {
        edx = t9;
        esi = t7;
        *out_edx = edx;
        t10 = ((XI_AT(-8) KaListBox_ctor((struct o_102217c0_0 *)esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ((struct o_10229430_v26 *)esi)->f_0 = (uintptr_t)c_1033c3b0;
        g_106671d8 = (struct o_102294d0_v6 *)esi;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    t13 = (XI_AT(-20) MenuPanels_FindForIds((uintptr_t)((void *)(*out_ecx)), (struct o_1002d9a0_2 *)(&g_103862c4), (struct o_10001520_v178 *)(&g_106671d0), 0x51u, 0u, eax, reg_ebx, (*out_edx), &pnx_callee_ebx, out_ecx, out_edx));
    return t13;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaMenuEvitem_ctor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
