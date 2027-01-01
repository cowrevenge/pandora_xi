/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiDancerActor_CXiDancerActor_ApplyStateBlock_100ab9a0.h"

uint32_t XiDancerActor_CXiDancerActor_InitBind(struct XiDancerActor *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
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

    if ((int32_t)arg_0x10 >= 0)
    {
        eax = (xi_ld32(pnx_sp0 + (-4)) & 0xffffffu) | 0x4000000u;
        edx = arg_0x10;
        goto L_100ab7b9;
    }
    eax = (xi_ld32(pnx_sp0 + (-4)) & 0xffffffu) | 0x4000000u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa0cu));
    t1 = (XI_GLOBAL(uint32_t, 0x10487fb4u)) + 1u;
    XI_GLOBAL(uint32_t, 0x10487fb4u) = (uint32_t)(t1);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa80u), (uint32_t)(t1));
    t2 = eax ^ ((t1 ^ eax) & 0xffffffu);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa84u), (uint32_t)(t2));
    t3 = arg_0xc;
    arg_0x10 = t3;
    t4 = arg_0x8;
    arg_0xc = t4;
    t5 = arg_0x4;
    arg_0x8 = t5;
    arg_0x4 = (uint32_t)(uintptr_t)(self) + 0xa0cu;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0xa0cu;
    reg_eax = (XiDancerActor_CXiDancerActor_ApplyStateBlock(XI_CAST(struct XiDancerActor *, (uint32_t)(uintptr_t)(self)), arg_0x4, arg_0x8, arg_0xc, (uint32_t)(uintptr_t)(self) + 0xa0cu, (pnx_sp0_src - 0x0u), arg_0x10, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    return reg_eax;
L_100ab7b9: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, t6 + 0x74u), (uint32_t)(edx));
    t7 = eax ^ ((eax ^ edx) & 0xffffffu);
    t8 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, t6 + 0x78u), (uint32_t)(t7));
    t9 = arg_0x8;
    t10 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t6 + 0xa0u), (uint32_t)((uint32_t)(uintptr_t)(self)));
    (XiDancerActor_CXiDancerActor_ApplyStateBlock(XI_CAST(struct XiDancerActor *, (uint32_t)(uintptr_t)(self)), t6, t10, t9, (*out_edx), (pnx_sp0_src - 0x24u), t8, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t11 = (xi_ld32(XI_PTR(unsigned char *, t6 + 0x120u)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, t6 + 0x120u)) >> 8u | 2u) << 8u;
    xi_st32(XI_PTR(unsigned char *, t6 + 0x120u), (uint32_t)(t11));
    return reg_eax;
}
