/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a46f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoStreamChannel_a_102a46f0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "free_lseek_1031f0f0_1031f0f0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoUtilOpenFile_1027d920.h"

uint32_t game_in_file_sqmoStreamChannel_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x109a2858u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109a2858u))) + (60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x5cu);
    t3 = (uint32_t)(uintptr_t)(sqmoUtilOpenFile((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, 0u, edi, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int32_t)t3 >= 0)
    {
        edi = t2;
        goto L_102a473b;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x243u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bd8d4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103bdb7cu));
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bdb7cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_102a473b: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x18u;
    pnx_gcall_at(pnx_esp, 0x1027d6e0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))), 4u, 1u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)arg2 >= 0)
    {
        ecx = t10;
        edx = t11;
        goto L_102a477e;
    }
    ecx = t10;
    edx = t11;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x248u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bd8d4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
    *out_eax = arg2;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bb614u));
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bb614u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0u;
L_102a477e: ;
    if (edi == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t15 = (SqmoFrameChannel_Create(0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
        edi = t15;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x50u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    free_lseek_1031f0f0(XI_CAST(unsigned char *, (*out_ecx)), t18, 0x50u, 1u, edi, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi + 0x20u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_ecx = edi + 0x20u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    pnx_gcall_at(pnx_esp, 0x1027d6e0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(edi + 0x20u), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), 0x50u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_edx = t21;
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, 0x1027d6e0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(edi + 0x1cu), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x253u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bd8d4u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    t24 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t24));
    *out_ecx = t24;
    pnx_esp = pnx_sp0_src - 0x20u;
    t25 = (SqMem_AllocZeroed(t24, 4u, 0x103bd8d4u, 0x253u, 0u, 0u, edi, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_ecx);
    t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t25));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    pnx_esp = pnx_sp0_src - 0x34u;
    pnx_gcall_at(pnx_esp, 0x1027d6e0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(t25), 4u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), 4u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 0x24u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    pnx_esp = pnx_sp0_src - 0x40u;
    pnx_gcall_at(pnx_esp, 0x1027d6e0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(edi + 0x24u), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return edi;
    return eax;
}
