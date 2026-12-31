/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_LinkTail_10081ac0.h"
#include "CXiActor_LinkIntoDrawList_10081ae0.h"
#include "XiActor_GetTail_10085220.h"
#include "XiActor_Link_P7XiActor_10081b30.h"

uint32_t XiActor_LinkTail(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t esi = 0u;
uint32_t r;

    /* 10081ac0: push esi
       10081ac1: mov esi, ecx
       The pushed esi is dead after the function returns, so only the value is kept. */
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    /* 10081ac3: call 0x10085220
       ecx is still the original `this` on entry, matching the original register state. */
    *out_ecx = (uint32_t)(uintptr_t)(self);
    r = (XiActor_GetTail((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));

    /* 10081ac8: test eax, eax
       10081aca: je 0x10081ad6 */
    if (r != 0u)
    {
        /* 10081acc: push esi
           10081acd: mov ecx, eax
           10081acf: call 0x10081b30
           10081ad4: pop esi
           10081ad5: ret

           The callee is __thiscall and ends in `ret 4`, so it receives ecx = eax
           and one stack argument, the saved esi. */
        *out_eax = (XiActor_Link_P7XiActor(r, esi, &pnx_callee_eax), 0u);

        /* eax and edx are whatever the callee left in them. */
        *out_edx = (*out_edx);
        return (*out_eax);
    }

    /* 10081ad6: mov ecx, esi
       10081ad8: pop esi
       10081ad9: jmp 0x10081ae0

       Tail call to FUN_10081ae0.  It is __fastcall with one register argument in ecx.
       edx is not an argument here, so preserve the current edx exactly as the original
       would carry it into the tail call. */
    *out_eax = (CXiActor_LinkIntoDrawList(XI_CAST(uint32_t *, esi), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);

    /* The tail callee returns to this function's caller.  Its `ret` is bare, so
       rt_return pops 0 bytes.  eax/edx are whatever the tail callee left. */
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
