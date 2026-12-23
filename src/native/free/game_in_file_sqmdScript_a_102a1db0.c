/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmdScript_a_102a1db0.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqmdScript_a(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((XI_GLOBAL(uint32_t, 0x109a2854u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2854u));
        if ((int32_t)eax <= 0)
        {
            edx = in_edx;
            goto L_102a1dfe;
        }
        edx = in_edx;
        esi = 0u;
L_102a1dc0: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109a284cu))));
        *out_ecx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        sqMemFree(t1, 0x103bc974u, 0x157u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109a2850u))));
        *out_edx = (XI_GLOBAL(uint32_t, 0x109a2850u));
        t4 = (XI_GLOBAL(uint32_t, 0x109a2850u));
        pnx_esp = pnx_sp0_src - 0x4u;
        sqMemFree(t3, 0x103bc974u, 0x158u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if ((int32_t)(esi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x109a2854u)))
        {
            edx = t5;
            esi = esi + 1u;
            goto L_102a1dc0;
        }
        edx = t5;
L_102a1dfe: ;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a284cu));
        t6 = (XI_GLOBAL(uint32_t, 0x109a284cu));
        pnx_esp = pnx_sp0_src - 0x10u;
        sqMemFree(t6, 0x103bc974u, 0x15au, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        pnx_esp = pnx_sp0_src - 0x4u;
        sqMemFree((XI_GLOBAL(uint32_t, 0x109a2850u)), 0x103bc974u, 0x15bu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    XI_GLOBAL(uint32_t, 0x109a2854u) = (uint32_t)(0u);
;
    return;
}
