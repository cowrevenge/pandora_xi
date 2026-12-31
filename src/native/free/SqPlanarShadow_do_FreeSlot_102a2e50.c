/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqPlanarShadow_do_FreeSlot_102a2e50.h"
#include "SqPlanarShadow_do_FreeSlot_inner_step_10281b00.h"
#include "SqgxTexture_FreeSlot_10281a90.h"

uint32_t SqPlanarShadow_do_FreeSlot(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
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
    if ((XI_GLOBAL(uint32_t, 0x103bd524u)) == 0xffffffffu)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103bd524u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (uint32_t)(uintptr_t)((SqgxTexture_FreeSlot((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax)));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x103bd524u) = (uint32_t)(0xffffffffu);
;
        ecx = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x103bd52cu)) != 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103bd52cu));
        pnx_esp = pnx_sp0_src - 0x18u;
        *out_eax = (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x103bd52cu) = (uint32_t)(0xffffffffu);
;
        ecx = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x103bd528u)) != 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103bd528u));
        pnx_esp = pnx_sp0_src - 0x18u;
        *out_eax = (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x103bd528u) = (uint32_t)(0xffffffffu);
;
        edx = t5;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68)) <= 0)
    {
        ebx = arg_0x4;
        goto L_102a2f45;
    }
    ebx = arg_0x4;
    esi = 0u;
    loc_4 = 0u;
L_102a2eb5: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + t6 + 4u)) > 0)
    {
        eax = t6;
        ecx = 0u;
        loc_8 = 0u;
L_102a2ec8: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x28u)) + 0x44u)) <= 0)
        {
            ebp = 0u;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x28u)) + 0x44u));
            eax = xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x28u));
            ebp = 0u;
            edi = ecx + 0x68u;
L_102a2ed9: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) != 0xffffffffu)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax + edi));
                pnx_esp = pnx_sp0_src - 0x18u;
                *out_eax = (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
                xi_st32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u))), (uint32_t)(0xffffffffu));
                ecx = loc_8;
            }
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u)) + 0x44u)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u));
                edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
                ebp = ebp + 1u;
                edi = edi + 4u;
                goto L_102a2ed9;
            }
            ebp = ebp + 1u;
        }
        t7 = arg_0x4 + 1u;
        t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 4u));
        arg_0x4 = (uint32_t)(t7);
        if ((int32_t)t7 < (int32_t)t9)
        {
            eax = t8;
            loc_8 = ecx + 0x90u;
            ecx = ecx + 0x90u;
            goto L_102a2ec8;
        }
        edx = t7;
    }
    if ((int32_t)(loc_4 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (68)))
    {
        esi = esi + 0x2cu;
        loc_4 = loc_4 + 1u;
        goto L_102a2eb5;
    }
L_102a2f45: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (52)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
    }
    else
    {
        esi = 0u;
        edi = 0u;
L_102a2f50: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) + 0xcu)) != 0xffffffffu)
        {
            eax = esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) + 0xcu));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (40)) != 1u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
                goto L_102a2f6c;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
            pnx_esp = pnx_sp0_src - 0x18u;
            *out_eax = (SqPlanarShadow_do_FreeSlot_inner_step(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
            t10 = (*out_edx);
            edx = t10;
L_102a2f76: ;
L_102a2f79: ;
            xi_st32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) + 0xcu), (uint32_t)(0xffffffffu));
        }
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (52)))
        {
            esi = esi + 0x30u;
            edi = edi + 1u;
            goto L_102a2f50;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
    }
    *out_edx = edx;
    return eax;
L_102a2f6c: ;
    if (eax != 0u) goto L_102a2f79;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (SqgxTexture_FreeSlot(XI_CAST(unsigned char *, ecx), ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t11 = (*out_edx);
    edx = t11;
    goto L_102a2f76;
}
