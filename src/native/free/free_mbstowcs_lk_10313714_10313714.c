/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313714.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mbstowcs_lk_10313714_10313714.h"
#include "fn_10317480_10317480.h"
#include "free_errno_10319c89_10319c89.h"

uint32_t free_mbstowcs_lk_10313714(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u) goto L_103137e2;
    if (arg3 == 0u)
    {
        eax = 0u;
        goto L_1031380f;
    }
    if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u) goto L_10313765;
    if (arg3 == 0u)
    {
        eax = 0u;
        goto L_1031380f;
    }
    eax = 0u;
    edx = arg1;
    esi = 0u;
L_10313744: ;
    t1 = arg_0x8;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax + arg_0x8));
    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)t2));
    if (xi_ld8(XI_PTR(unsigned char *, eax + t1)) == 0u) goto L_1031380f;
    esi = (esi & 0xffff0000u) | t2;
    if (eax + 1u < arg3)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        goto L_10313744;
    }
    eax = eax + 1u;
L_1031380f: ;
    return eax;
L_10313765: ;
    t3 = arg_0x8;
    *out_eax = 0u;
    *out_edx = arg1;
    t4 = (XI_GLOBAL(uint32_t, 0x10329144u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 9u, (uint32_t)(uintptr_t)(t3), 0xffffffffu, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        goto L_1031380e;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = t3;
    esi = t4;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329168u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0x7au)
    {
        edx = t10;
        goto L_103137a0;
    }
    ecx = t9;
    edx = t10;
L_10313790: ;
    pnx_esp = pnx_sp0_src - 0x10u;
    t21 = (free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, t21) + (0), (uint32_t)(0x2au));
    eax = 0xffffffffu;
    goto L_1031380f;
L_103137a0: ;
    arg_0x8 = (uint32_t)(arg3 - 1u);
    eax = ebx;
    ecx = arg3 - 1u;
L_103137a8: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_103137ca;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((xi_ld8(XI_PTR(unsigned char *, ecx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)) + 1u)) & 0x80u) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
        eax = eax + 1u;
    }
    t11 = arg_0x8;
    arg_0x8 = (uint32_t)(t11 - 1u);
    if (t11 != 0u)
    {
        eax = eax + 1u;
        ecx = t11;
        goto L_103137a8;
    }
    eax = eax + 1u;
    ecx = t11;
L_103137ca: ;
    *out_eax = eax - ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 1u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(eax - ebx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t12;
        goto L_1031380f;
    }
    ecx = t13;
    edx = t14;
    goto L_10313790;
L_103137e2: ;
    if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u) goto L_103137f5;
    t15 = arg_0x8;
    pnx_esp = pnx_sp0_src - 0x10u;
    t16 = fn_10317480(t15, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t16;
    goto L_1031380f;
L_103137f5: ;
    t17 = arg_0x8;
    *out_eax = 0u;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    t18 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329144u))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 9u, (uint32_t)(uintptr_t)(t17), 0xffffffffu, 0u, 0u));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0u)
    {
        ecx = t19;
        edx = t20;
        goto L_10313790;
    }
    eax = t18;
L_1031380e: ;
    eax = eax - 1u;
    goto L_1031380f;
    return eax;
}
