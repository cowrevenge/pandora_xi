/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d70a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActorRes_OnMove_100d70a0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "XiSkeletonActor_fn_100d7090_100d7090.h"

uint32_t CXiSkeletonActorRes_OnMove(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (XiSkeletonActor_fn_100d7090(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_100d70bf;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint32_t)(uintptr_t)(self) != 0u)
    {
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t5 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100d70bf: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_100d70fd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100d70e9;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100d712c;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t7 = xi_ld32(XI_PTR(unsigned char *, edi));
    t8 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t7 + 0x1e4u)), 0x12u, 0u, edi, 0u, 0u);
    t9 = (*out_edx);
    if ((uint8_t)t8 != 1u)
    {
        eax = t8;
        edx = t9;
        goto L_100d712c;
    }
    edx = t9;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t11 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t12 = (*out_edx);
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_100d70e9: ;
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x38u)), 0x12u, 0u, ecx, 0u, 2u, edi, (uint32_t)(uintptr_t)(self));
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t14));
    *out_edx = t13;
    return t14 & 0xffffff00u;
L_100d70fd: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
    t15 = xi_ld32(XI_PTR(unsigned char *, edi));
    t16 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t15 + 0x304u)), 0x12u, 0u, edi, 0u, 0u);
    t17 = (*out_edx);
    if ((uint8_t)t16 != 0u)
    {
        edx = t17;
        goto L_100d711f;
    }
    edx = t17;
    if ((XI_GLOBAL(uint32_t, 0x1048a3d8u)) == 0u) goto L_100d711f;
    *out_edx = edx;
    t18 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, edi));
    t19 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_100d712c;
    }
    edx = t19;
L_100d711f: ;
    XI_GLOBAL(uint32_t, 0x1048a3d8u) = (uint32_t)((uint32_t)(uintptr_t)(self));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t20));
    eax = t20;
L_100d712c: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
