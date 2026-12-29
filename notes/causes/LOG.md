# Part C rounds

2026-12-29 17:05 | eax.ours-is-0.calls (136) | cause: sole callee 0x10152ef0 has no lift and no judge stub, side-B gcall door answers eax=0 while the vendor bridge answers golden for side A — body text already correct, section-8 class, no rule run | units changed 0 | gold made 0 | true 64-bit gold 5272 (pnx_true64.py 16:56)
2026-12-29 18:00 | memory.calls (120) | cause: original wr32(sp0 + 4u, V) stack-arg rewrite became a no-op C assign in ours; unfixable in body text because the true64 checker refuses address_as_number / number_as_address on any esp-to-pointer conversion (both spellings refused 14 changed, 0 judged) - wrapper/signature fix for the converter | units changed 0 (14 candidates x2 refused) | gold made 0 | true 64-bit gold 5283 (checkpoint 17:52)
