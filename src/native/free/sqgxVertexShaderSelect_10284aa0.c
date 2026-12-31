/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxVertexShaderSelect_10284aa0.h"
#include "sqgxVertexShaderCreate_10284970.h"

void sqgxVertexShaderSelect(uint32_t in_ebp, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u) <= 0)
    {
        ecx = 0u;
        edx = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u;
        edi = (XI_GLOBAL(uint32_t, 0x1099d200u));
        eax = edi + 0xa20u;
        ecx = 0u;
        edx = 0u;
L_10284abf: ;
        if (esi != 1u)
        {
            ecx = ecx | xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            edx = edx | xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            eax = eax + 8u;
            esi = esi - 1u;
            goto L_10284abf;
        }
        ecx = ecx | xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edx = edx | xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x109a2744u)) <= 0)
    {
        eax = 0u;
        esi = (XI_GLOBAL(uint32_t, 0x109a2744u));
        goto L_10284af5;
    }
    eax = 0u;
    esi = (XI_GLOBAL(uint32_t, 0x109a2744u));
L_10284ada: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x103b5910u + eax * 8u)) != ecx) goto L_10284af0;
    if (xi_ld32(XI_PTR(unsigned char *, 0x103b5914u + eax * 8u)) == edx) goto L_10284b21;
L_10284af0: ;
    if ((int32_t)(eax + 1u) < (int32_t)esi)
    {
        eax = eax + 1u;
        goto L_10284ada;
    }
    eax = eax + 1u;
L_10284af5: ;
    xi_st32(XI_PTR(unsigned char *, 0x103b5910u + esi * 8u), (uint32_t)(ecx));
    t2 = 0x103b4910u + esi * 4u;
    xi_st32(XI_PTR(unsigned char *, 0x103b5914u + esi * 8u), (uint32_t)(edx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (sqgxVertexShaderCreate(0u, t2, eax, in_ebp, edi, esi, in_ebp, edi, esi, (pnx_sp0_src - 0x10u), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = (XI_GLOBAL(uint32_t, 0x109a2744u)) + 1u;
    XI_GLOBAL(uint32_t, 0x109a2744u) = (uint32_t)(t3);
;
    return;
L_10284b21: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x103b4910u + eax * 4u));
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t1));
    return;
}
