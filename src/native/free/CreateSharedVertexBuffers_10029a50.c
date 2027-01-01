/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CreateSharedVertexBuffers_10029a50.h"
#include "BoneShadow_InitTargets_100336b0.h"
#include "CreateSharedVertexBuffers_inner_step_10025200.h"
#include "CreateSharedVertexBuffers_noop_helper_10025bd0.h"
#include "Model_CreateTranslucentTargets_1001d0a0.h"
#include "Post_CreateScreenEffectTargets_10038930.h"
#include "matrix44_set_identity_100279b0.h"

void CreateSharedVertexBuffers(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    matrix44_set_identity(XI_CAST(uint32_t *, 0x104574b8u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10457148u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x1045714cu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10457150u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10457154u) = (uint32_t)(0u);
    if ((XI_GLOBAL(uint32_t, 0x10457548u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10457548u));
        ecx = t1;
        edx = t2;
        goto L_10029b3e;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    *out_eax = t3;
    t4 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x5cu)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x10457540u)), 0u, 6u, t3, 0x7000u, 0x208u, 0x52u, (XI_GLOBAL(uint32_t, 0x10457540u)), 0x10457148u);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        goto L_10029b57;
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    *out_eax = t5;
    t6 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x5cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 6u, t5, 0x9000u, 0x208u, 0x152u, (XI_GLOBAL(uint32_t, 0x10457540u)), 0x1045714cu);
    if ((int32_t)t6 < 0)
    {
        eax = t6;
        goto L_10029b57;
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    *out_eax = t7;
    t8 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x5cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 6u, t7, 0x8000u, 0x208u, 0x112u, (XI_GLOBAL(uint32_t, 0x10457540u)), 0x10457150u);
    if ((int32_t)t8 < 0)
    {
        eax = t8;
        goto L_10029b57;
    }
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    *out_eax = t9;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10457540u));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    t11 = (XI_GLOBAL(uint32_t, 0x10457540u));
    t12 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x5cu)), 0x12u, 0u, t10, 0u, 6u, t9, 0x4000u, 0x208u, 0x112u, t11, 0x10457154u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int32_t)t12 < 0)
    {
        eax = t12;
        goto L_10029b57;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    XI_GLOBAL(uint32_t, 0x10457548u) = (uint32_t)(1u);
L_10029b3e: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = Model_CreateTranslucentTargets(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    { *out_edx = t17; BoneShadow_InitTargets((*out_eax), out_ecx, out_edx); t18 = 0u; }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    { pnx_callee_eax = (*out_eax); t21 = Post_CreateScreenEffectTargets(0u, (*out_edx), (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    t24 = CreateSharedVertexBuffers_noop_helper((*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    { *out_ecx = t25; *out_edx = t26; { CreateSharedVertexBuffers_inner_step(t24, out_ecx, out_edx); *out_eax = 0u; return; } }
L_10029b57: ;
    { *out_eax = eax; return; }
}
