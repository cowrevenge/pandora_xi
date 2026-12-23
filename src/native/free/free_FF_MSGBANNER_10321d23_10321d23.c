/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321d23.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_FF_MSGBANNER_10321d23_10321d23.h"
#include "free_NMSG_WRITE_10321d5c_10321d5c.h"

void free_FF_MSGBANNER_10321d23(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x109b2714u)) == 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b2714u));
        goto L_10321d3a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109b2714u));
    if (eax != 0u) goto L_10321d5b;
    if ((XI_GLOBAL(uint32_t, 0x109b2718u)) != 1u) goto L_10321d5b;
L_10321d3a: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (free_NMSG_WRITE_10321d5c(0u, 0xfcu, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109b29d8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b29d8u));
        ecx = 0xfcu;
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b29d8u));
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, 0xfcu);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (free_NMSG_WRITE_10321d5c(0u, 0xffu, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_10321d5b: ;
    return;
}
