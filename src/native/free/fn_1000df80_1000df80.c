/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000df80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1000df80_1000df80.h"
#include "free_alloca_probe_10312190_10312190.h"

uint32_t fn_1000df80(unsigned char *self, uint32_t param2, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t count = xi_ld32(self + (4));

    if ((int32_t)count <= 0)
    {
        return 0u;
    }

    /*
     * Stack state after:
     *   push ebp
     *   mov  ebp, esp
     *   sub  esp, 8
     *   push ebx
     *   push esi
     *   push edi
     * is esp = (uint32_t)(uintptr_t)(pnx_sp0 + (-24)).
     *
     * The original loop does not restore the stack after each _alloca, so we
     * keep a local guest stack pointer and use it for all helper calls.
     */
    uint32_t local_esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    uint32_t index = 0u;

    for (;;)
    {
        const uint32_t array = xi_ld32(self + (0));
        const uint32_t elem = xi_ld32(XI_PTR(unsigned char *, array + index * 4u));
        const uint32_t ebx = xi_ld32(XI_PTR(unsigned char *, elem) + (0));

        uint32_t esi = 0u;
        uint32_t edi = 0u;

        if (ebx != 0u)
        {
            /*
             * 1000dfb8: push ebx
             * 1000dfb9: call [0x1032913c]    ; lstrlenW, stdcall
             */
            xi_st32(pnx_sp0 + (0), (uint32_t)(local_esp));
            const uint32_t len =
                pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032913cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
            local_esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));

            /*
             * 1000dfbf: lea edi, [eax + eax + 2]
             * 1000dfc3: mov  eax, edi
             * 1000dfc5: add  eax, 3
             * 1000dfc8: and  al, 0xfc
             * 1000dfca: call 0x10312190       ; alloca, size in eax
             * 1000dfcf: mov  esi, esp
             */
            edi = len + len + 2u;
            const uint32_t alloc_size = (edi + 3u) & 0xFFFFFFFCu;

            xi_st32(pnx_sp0 + (24), (uint32_t)(local_esp));
            *out_eax = alloc_size;
            pnx_gcall(0x10312190u, 0x0u, 0u, 0u, 0u, 0u);
            local_esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));

            esi = local_esp;

            /*
             * 1000dfde: mov byte ptr [esi], 0
             *
             * 1000dfd1: push 0
             * 1000dfd3: push 0
             * 1000dfd5: push edi
             * 1000dfd6: push esi
             * 1000dfd7: push -1
             * 1000dfd9: push ebx
             * 1000dfda: push 0
             * 1000dfdc: push 0
             * 1000dfde: mov byte ptr [esi], 0
             * 1000dfe1: call [0x10329154]     ; WideCharToMultiByte, stdcall
             */
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));

            xi_st32(pnx_sp0 + (24), (uint32_t)(local_esp));
            pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329154u)), 0x10u, 0u, 0u, 0u, 8u, 0u, 0u, (uint32_t)(uintptr_t)(ebx), 0xFFFFFFFFu, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), 0u, 0u);
            local_esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));
        }

        /*
         * 1000dfea: mov edx, [ebp + 8]
         * 1000dfee: push edx
         * 1000dfef: push esi
         * 1000dff1: call [0x10329174]         ; lstrcmpiA, stdcall
         */
        xi_st32(pnx_sp0 + (24), (uint32_t)(local_esp));
        const uint32_t cmp =
            pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329174u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(param2));
        local_esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));

        if (cmp == 0u)
        {
            const uint32_t array = xi_ld32(self + (0));
            const uint32_t elem = xi_ld32(XI_PTR(unsigned char *, array + index * 4u));
            return xi_ld32(XI_PTR(unsigned char *, elem) + (4));
        }

        ++index;

        /*
         * 1000dffc: inc edi
         * 1000e000: cmp edi, [eax + 4]
         * 1000e003: jl  loop_top
         */
        if ((int32_t)index >= (int32_t)count)
        {
            return 0u;
        }
    }
    return 0u;
}
