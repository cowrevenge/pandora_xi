/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_1024a370.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_1024a2c0.h"

uint32_t se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (arg3 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1024a38e;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x1024a260u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(in_edi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_1024a3ea;
    ecx = t2;
    edx = t3;
L_1024a38e: ;
L_1024a395: ;
    eax = (XI_GLOBAL(uint32_t, 0x106690c8u));
    esi = (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u;
L_1024a3a0: ;
    if (esi - 0xf4u < eax)
    {
        esi = esi - 0xf4u;
        goto L_1024a3bb;
    }
    esi = esi - 0xf4u;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (192)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (192));
        goto L_1024a3bb;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (72)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
        goto L_1024a3bf;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
L_1024a3bb: ;
    if (arg1 == 1u) goto L_1024a3c5;
L_1024a3bf: ;
    if (esi >= eax) goto L_1024a3a0;
L_1024a3c9: ;
    if ((int8_t)arg3 < 0) goto L_1024a3df;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step(0u, arg2, eax, in_ebp, in_ebx, ecx, in_edi, edx, esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_1024a395;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106690c8u));
L_1024a3df: ;
    if (esi < eax) goto L_1024a3ea;
L_1024a3e3: ;
    return esi;
L_1024a3c5: ;
    if (esi >= eax) goto L_1024a3e3;
    goto L_1024a3c9;
L_1024a3ea: ;
    return 0u;
    return eax;
}
